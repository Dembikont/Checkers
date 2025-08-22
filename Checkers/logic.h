#pragma once
#include "types.h"

// проверяем, остались ли у игрока возможные ходы
bool hasMoves(const Cell board[8][8], char player);

// проверяем, остались ли у игрока шашки
bool hasPieces(const Cell board[8][8], char player);

// проверяем, нужно ли превратить пешку в дамку
void checkPromotion(Cell(&board)[8][8], int toY, int toX, char player);
