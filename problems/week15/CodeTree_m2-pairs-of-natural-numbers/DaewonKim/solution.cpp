#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int N;
int x[100000], y[100000];

bool compare (const pair<int,int>& a, const pair<int,int>& b)
{
    return a.second < b.second;
}

int main() {
    cin >> N;
    vector<pair<int,int>> nums;
    for (int i = 0; i < N; i++) {
        cin >> x[i] >> y[i];    // x: 갯수, y: 숫자
        nums.push_back({x[i], y[i]});
    }

    // 숫자의 크기를 내림차순으로 정렬.
    sort(nums.begin(), nums.end(), compare);

    int left = 0;
    int right = N-1;
    
    int maxVal = 0; 

    // left < right 가 아니라 left <= right인 이유
    // 숫자 1개가 여러개 남는 경우가 있기 때문에 index가 같은 처리를 꼭 해줘야 한다.
    while(left <= right)
    {
        int leftCnt = nums[left].first;
        int leftNum = nums[left].second;

        int rightCnt = nums[right].first;
        int rightNum = nums[right].second;

        // 갯수가 없는 경우 
        if(leftCnt <=0)
        {
            left++;
            continue;
        }
        else if (rightCnt <= 0)
        {
            right--;
            continue; 
        }


        if(leftCnt > rightCnt) 
        {
            nums[left].first -= rightCnt;
            right--;

            int tmp = leftNum+rightNum;
            if(maxVal < tmp)
                maxVal = tmp;
        }
        else if (leftCnt < rightCnt)
        {
            nums[right].first -= leftCnt;
            left++;

            int tmp = leftNum+rightNum;
            if(maxVal < tmp)
                maxVal = tmp;
        }
        else    // 갯수 동일
        {
            nums[right].first = 0;
            nums[left].first = 0;

            int tmp = leftNum+rightNum;
            if(maxVal < tmp)
                maxVal = tmp;

            left++;
            right--;
        }
    }

    cout << maxVal;

    return 0;
}
