#pragma once
#include "types.h"

// инициализация стартовой позиции на доске
void initBoard(Cell(&board)[8][8]);

// вывод доски в консоль
void printBoard(const Cell board[8][8]);
