#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int a, b, c;        // 정답의 백, 십, 일의 자리
    int x, y, z;        // 입력한 값의 백, 십, 일의 자리
    int guess;
    int strike, ball;
    int tries = 0;

    // 1~9 중에서 서로 다른 숫자 뽑기
    srand((unsigned int)time(NULL));

    a = rand() % 9 + 1;

    do {
        b = rand() % 9 + 1;
    } while (b == a);

    do {
        c = rand() % 9 + 1;
    } while (c == a || c == b);

    printf("=== 숫자 야구 게임 ===\n");
    printf("1~9 중 서로 다른 숫자 3개를 맞혀 보세요!\n");

    // 정답을 맞출때까지 반복
    while (1) {
        printf("세 자리 수 입력: \n");
        if (scanf("%d", &guess) != 1) {
            printf("숫자가 아니므로 게임을 종료합니다.\n");
            break;
        }

        if (guess < 100 || guess > 999) {
            printf("세 자리 수를 입력하세요.\n");
            continue;
        }

        x = guess / 100;
        y = (guess / 10) % 10;
        z = guess % 10;

        if (x == 0 || y == 0 || z == 0) {
            printf("0은 사용할 수 없어요. 다시 입력하세요.\n");
            continue;
        }
        if (x == y || x == z || y == z) {
            printf("서로 다른 숫자를 입력하세요.\n");
            continue;
        }

        // 스트,볼 세기
        tries++;
        strike = 0;
        ball = 0;

        if (x == a) strike++;
        else if (x == b || x == c) ball++;

        if (y == b) strike++;
        else if (y == a || y == c) ball++;

        if (z == c) strike++;
        else if (z == a || z == b) ball++;

        // 결과 출력
        if (strike == 3) {
            printf("3스트라이크! %d번 만에 정답을 맞혔어요!\n", tries);
            break;
        } else if (strike == 0 && ball == 0) {
            printf("아웃!\n");
        } else {
            printf("%d스트라이크 %d볼\n", strike, ball);
        }
    }

    return 0;
}
