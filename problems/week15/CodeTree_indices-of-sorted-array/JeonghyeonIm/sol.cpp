/*
정렬된 수 위치 알아내기
양의 정수를 원소로 갖는 길이가 N인 수열 입력으로 주어짐(수 중복 가능)
이 수열을 오름차순으로 정렬했을 때(안정 정렬),
각각의 위치에 있던 원소가 어느 위치로 이동하는지 출력하는 코드 작성
*/

#include <iostream>
#include <algorithm>
using namespace std;

int N;
int sequence[1000];

int main() {
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> sequence[i];
    }

    // Please write your code here.
    int sequence2[1000]; // 대조할 배열 생성
    copy(sequence, sequence + N, sequence2); // sequence => sequence2로 복사
    sort(sequence2, sequence2 + N); // sequence2 정렬

    for (int i = 0; i < N; i++) { // 원본배열을 앞에서부터 보면서
        for (int j = 0; j < N; j++) { // 정렬된 배열과
            if (sequence[i] == sequence2[j]) { // 값이 같으면
                cout << j + 1 << " "; // 출력 후
                sequence2[j] = 0; // 대조 배열을 0으로 만들고
                break; // 다음 것으로
            }
        }
    }
    return 0;
}

