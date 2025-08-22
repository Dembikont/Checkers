#pragma once
#include "types.h"
#include <vector>

// сбор всех возможных съедений
void collectAllCaptures(const Cell board[8][8], char player, std::vector<CaptureOption>& out);

// сбор возможных съедений дл€ конкретной фигуры
void collectCapturesForPiece(const Cell board[8][8], int fromY, int fromX, char player, std::vector<CaptureOption>& out);

// проверка Ч есть ли об€зательные съедени€
bool hasMandatoryCaptures(const std::vector<CaptureOption>& eatCollection);

// выполн€ем одно съедение
CaptureOption performCapture(Cell(&board)[8][8], const std::vector<CaptureOption>& eatCollection, char player);

// продолжаем серию съедений
void continueCaptures(Cell(&board)[8][8], int fromY, int fromX, char player);

// проверка корректности выбранной шашки
bool isValidCurrentPawnPosition(const Cell board[8][8], char player, int y, int x, bool verbose);

// проверка, что клетка пуста и внутри доски
bool isCellFreeAndInside(const Cell board[8][8], int y, int x);

// проверка корректности хода (пешка или дамка)
bool isValidPawnStep(const Cell board[8][8], int fromY, int fromX, int toY, int toX, char player);

// проверка, может ли фигура вообще куда-то походить
bool isValidPawnStep(const Cell board[8][8], int fromY, int fromX, char player);

// выполн€ем ход
void makePawnMove(Cell(&board)[8][8], int fromY, int fromX, int toY, int toX, char player);
