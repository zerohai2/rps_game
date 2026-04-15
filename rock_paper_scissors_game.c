#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int user, computer;
    int win = 0, lose = 0, draw = 0;
    int choice;

    const char* rps[3] = { "가위", "바위", "보" };

    srand((unsigned int)time(NULL));

    printf("=== 가위바위보 게임 ===\n");

    while (1) {
        printf("\n0: 가위, 1: 바위, 2: 보\n");
        printf("선택하세요: ");

        if (scanf("%d", &user) != 1 || user < 0 || user > 2) {
            printf("잘못된 입력입니다. 게임을 종료합니다.\n");
            break;
        }

        computer = rand() % 3;

        printf("사용자 선택: %s\n", rps[user]);
        printf("컴퓨터 선택: %s\n", rps[computer]);

        if (user == computer) {
            printf("무승부!\n");
            draw++;
        }
        else if ((user == 0 && computer == 2) ||
            (user == 1 && computer == 0) ||
            (user == 2 && computer == 1)) {
            printf("사용자 승리!\n");
            win++;
        }
        else {
            printf("컴퓨터 승리!\n");
            lose++;
        }

        printf("현재 전적 -> 승: %d, 패: %d, 무: %d\n", win, lose, draw);

        printf("\n계속 하시겠습니까? (1: 예, 0: 아니오): ");
        if (scanf("%d", &choice) != 1 || choice != 1) {
            printf("게임 종료!\n");
            break;
        }
    }

    printf("\n최종 전적 -> 승: %d, 패: %d, 무: %d\n", win, lose, draw);

    return 0;
}
