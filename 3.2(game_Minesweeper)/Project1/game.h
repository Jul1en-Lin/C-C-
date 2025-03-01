#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define ROW 9
#define LIST 9

#define ROWS ROW+2
#define LISTS LIST+2

#define EASY_count 80

//≥ı ºªØ∆Â≈Ã
void Initboard(char board[ROWS][LISTS], int r, int c , char set);

//¥Ú”°∆Â≈Ã
void DisplayedBoard (char board[ROWS][LISTS], int r, int c );

//≤º÷√¿◊
void SetMine(char board[ROWS][LISTS], int r, int c);


//≈≈≤È¿◊
void FindMine(char mine[ROWS][LISTS], char show[ROWS][LISTS], int r, int c);
