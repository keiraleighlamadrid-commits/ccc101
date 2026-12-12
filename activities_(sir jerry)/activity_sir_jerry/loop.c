#include "stdio.h"
#include "string.h"
#include "windows.h"

void gotoxy (int x, int y)
{
COORD coord;
coord.X=x;
coord.Y=y;
SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coord);
}

int main(){
    int x, y;
    for(x=0; x<=50; x++){
    system("cls");
    gotoxy(x, 0);
    printf("keira lamadrid");
}
    for(y=0; y<=15; y++){
    system("cls");
    gotoxy(50, y);
    printf("keira lamadrid");
}
    for(x=50; x>=0; x--){
    system("cls");
    gotoxy(x, 15);
    printf("keira lamadrid");
}
    for(y=15; y>=0; y--){
    system("cls");
    gotoxy(0, y);
    printf("keira lamadrid");
}

}