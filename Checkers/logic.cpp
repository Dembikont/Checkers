#include "logic.h"
#include "moves.h"  
#include <iostream>

// проверяем, остались ли у игрока возможные ходы
bool hasMoves(const Cell board[8][8], const char player)
{
    for (int y = 0; y < 8; y++)
    {
        for (int x = 0; x < 8; x++)
        {
            // если клетка не подходит — пропускаем
            if (!isValidCurrentPawnPosition(board, player, y, x, false)) continue;

            // проверяем, может ли эта фигура куда-то сходить
            if (isValidPawnStep(board, y, x, player)) return true;
        }
    }
    return false;
}

// проверяем, остались ли шашки у конкретного игрока
bool hasPieces(const Cell board[8][8], char player)
{
    for (int y = 0; y < 8; y++)
    {
        for (int x = 0; x < 8; x++)
        {
            if (player == 'w')
            {
                if (board[y][x] == Cell::WhitePawn || board[y][x] == Cell::WhiteKing)
                    return true; // нашли хотя бы одну белую фигуру
            }
            else if (player == 'b')
            {
                if (board[y][x] == Cell::BlackPawn || board[y][x] == Cell::BlackKing)
                    return true; // нашли хотя бы одну чёрную фигуру
            }
        }
    }
    return false; // шашек не осталось
}

// проверка на промоцию (превращение в дамку)
void checkPromotion(Cell(&board)[8][8], const int toY, const int toX, const char player)
{
    if (player == 'w' && toY == 0) board[toY][toX] = Cell::WhiteKing;
    else if (player == 'b' && toY == 7) board[toY][toX] = Cell::BlackKing;
}
