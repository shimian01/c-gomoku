#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
int board[19][19];
int flag;
void init();
int isWin(int x, int y);
int playerMove(int x, int y);
void menuView();
void gameView_ShowBoard();
void winView();
void gameView();
int main()
{
    flag = 0;
    menuView();
    return 0;
}
void init() {
    for (int i = 0; i < 19; i++) {
        for (int j = 0; j < 19; j++) {
            board[i][j] = 0;
        }
    }
    flag = 0;
}
int isWin(int x, int y) {
    int shu = 0;                                                  
    int i, j;                                                     
    int black = 0, white = 0;                                     
    if (board[x][y] == 1) {                                       
        for (i = x, j = y; i < 19 && j < 19; i++, j++) {         
            if (board[i][j] == 1) {
                black++;
            }
            else break;
        }
        for (i = x - 1, j = y - 1; i >= 0 && j >= 0; i--, j--) {  
            if (board[i][j] == 1) {
                black++;
            }
            else break;
        }
        if (black >= 5) {
            shu = 1;
            return shu;
        }
        black = 0;
        for (i = x, j = y; i < 19 && j >= 0; i++, j--) {    
            if (board[i][j] == 1) {
                black++;
            }
            else break;
        }
        for (i = x - 1, j = y + 1; i >= 0 && j < 19; i--, j++) { 
            if (board[i][j] == 1) {
                black++;
            }
            else break;
        }
        if (black >= 5) {
            shu = 1;
            return shu;
        }
        black = 0;   
        for (i = x, j = y; j < 19; j++) {
            if (board[i][j] == 1) {
                black++;
            }
            else break;
        }
        for (i = x, j = y - 1; j >= 0; j--) {
            if (board[i][j] == 1) {
                black++;
            }
            else break;
            }
            if (black >= 5) {
                shu = 1;
                return shu;
            }
            black = 0;       
            for (i = x, j = y; i < 19; i++) {
                if (board[i][j] == 1) {
                    black++;
                }
                else break;
            }
            for (i = x - 1, j = y; i >= 0; i--) {
                if (board[i][j] == 1) {
                    black++;
                }
                else break;
            }
            if (black >= 5) {
                shu = 1;
                return shu;
            }
        }
    if (board[x][y] == 2) {
        for (i = x, j = y; i < 19 && j < 19; i++, j++) {       
            if (board[i][j] == 2) {
                white++;
            }
            else break;
        }
        for (i = x - 1, j = y - 1; i >= 0 && j >= 0; i--, j--) { 
            if (board[i][j] == 2) {
                white++;
            }
            else break;
        }
        if (white >= 5) {
            shu = 2;
            return shu;
        }
        white = 0;
        for (i = x, j = y; i < 19 && j >= 0; i++, j--) {   
            if (board[i][j] == 2) {
                white++;
            }
            else break;
        }
        for (i = x - 1, j = y + 1; i >= 0 && j < 19; i--, j++) {
            if (board[i][j] == 2) {
                white++;
            }
            else break;
        }
        if (white >= 5) {
            shu = 2;
            return shu;
        }
        white = 0;
        for (i = x, j = y; j < 19; j++) {
            if (board[i][j] == 2) {
                white++;
            }
            else break;
        }
        for (i = x, j = y - 1; j >= 0; j--) {
            if (board[i][j] == 2) {
                white++;
            }
            else break;
        }
        if (white >= 5) {
            shu = 2;
            return shu;
        }
        white = 0;
        for (i = x, j = y; i < 19; i++) {
            if (board[i][j] == 2) {
                white++;
            }
            else break;
        }
        for (i = x - 1, j = y; i >= 0; i--) {
            if (board[i][j] == 2) {
                white++;
            }
            else break;
        }
        if (white >= 5) {
            shu = 2;
            return shu;
        }
    }
    return 0;
    }
int playerMove(int x, int y) {
    int shu;
    if (board[x][y] != 0) {                    
        printf("这个地方不能落子\n");
        shu=0;
        return shu;
    }
    else {
        if ((flag % 2 == 0) || (flag == 0)) {   
            board[x][y] = 1;
        }
        else board[x][y] = 2;
        flag++;
    }
}
void menuView() {
    start:
    printf("###############################################################\n#                                                             #\n#                                                             #\n#                        进入游戏(按1)                        #\n#                                                             #\n#                                                             #\n#                        游戏设置(按2)                        #\n#                                                             #\n#                                                             #\n#                        退出游戏(按3)                        #\n#                                                             #\n#                                                             #\n###############################################################\n");
    int a;
    scanf_s("%d", &a);
    switch (a) {   
    case 1:
        gameView();
        break;
    case 2:
        printf("敬请期待...\n");
        goto start;
        break;
    case 3:
        exit(0);
        break;
    default :
        printf("请输入正确的数字\n");
        goto start;
        break;
    }
}
void gameView_ShowBoard() {
    int z;
    printf("已完成回合数：%d\n", flag);
    for (int i = 0; i < 19; i++) {
        z = 0;
        for (int j = 0; j < 19; j++) {
            if (board[i][j] == 1) {
                SetConsoleTextAttribute(GetStdHandle(0xfffffff5), 6);
            }
            if (board[i][j] == 2) {
                SetConsoleTextAttribute(GetStdHandle(0xfffffff5), 1);
            }
            printf("%d ", board[i][j]);
            z++;
            if (z == 19) {
                printf("\n");
            }
            SetConsoleTextAttribute(GetStdHandle(0xfffffff5), 7);
        }
    }
}
void winView() {
    printf("\n\n\n\n已用回合数：%d\n", flag);
    for (int i = 0; i < 19; i++) {
        int z = 0;
        for (int j = 0; j < 19; j++) {
            if (board[i][j] == 1) {
                SetConsoleTextAttribute(GetStdHandle(0xfffffff5), 6);
            }
            else if (board[i][j] == 2) {
                SetConsoleTextAttribute(GetStdHandle(0xfffffff5), 1);
            }
            printf("%d ", board[i][j]); 
            SetConsoleTextAttribute(GetStdHandle(0xfffffff5), 7);
            z++;
            if (z == 19) {
                printf("\n");
            }
        }
    }
    if (flag % 2 == 0) {
        printf("\n恭喜白方胜利\n");
    }
    else {
        printf("\n恭喜黑方胜利\n");
    }
    printf("\n\n请按任意键退出...\n");
    getch();
    exit(0);
}
void gameView() {
    init();
    while (1) {
        two:
        gameView_ShowBoard();
        int x, y;
        one:
        scanf_s("%d %d", &x, &y);
        if ((x < 0 || x>19) || (y < 0 || y>19)) {
            printf("这里不能落子\n");
            goto one;
        }
        playerMove(x, y);
        if (0) goto one;
        isWin(x, y);
        switch (isWin(x, y)) {
        case 0:
            goto two;
            break;
        case 1:
            winView();
            break;
        case 2:
            winView();
            break;
        }
    }        
}