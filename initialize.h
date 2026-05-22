#ifndef INIT_H
#define INIT_H
#define WHITE 1
#define BLACK -1
#define EMPTY 0
#include<stdbool.h>


typedef struct bgcolors
{
    char bright[20];
    char dark[20];
    char reset[20];
} bgcolors;

typedef struct colors
{
    char dark[20];
    char bright[20];
    char reset[20];
} colors;

typedef struct cursor
{
    char up[10];
    char down[10];
    char right[10];
    char left[10];
    char hide[10];
    char show[10];
}cursor;


typedef struct grid
{
    char name[6];
    int type;
    int value;  
}grid;

typedef struct chessboard
{
    grid Board[8][8];
}chessboard;

void init(chessboard *board,bgcolors *bgcolor,colors *color,cursor *cur);
#endif