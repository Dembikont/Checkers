#include "board.h"
#include <iostream>

// инициализация доски
void initBoard(Cell(&board)[8][8])
{
    for (int y = 0; y < 8; y++)
    {
        for (int x = 0; x < 8; x++)
        {
            // верхние 3 ряда — чёрные
            if ((x + y) % 2 == 1 && y < 3) board[y][x] = Cell::BlackPawn;
            // нижние 3 ряда — белые
            else if ((x + y) % 2 == 1 && y > 4) board[y][x] = Cell::WhitePawn;
            // пустые клетки
            else board[y][x] = Cell::Empty;
        }
    }
}

// вывод доски в консоль
void printBoard(const Cell board[8][8])
{
    // вывод номеров колонок сверху
    std::cout << "  ";
    for (int x = 0; x < 8; x++)
        std::cout << x << " ";
    std::cout << "\n";

    for (int y = 0; y < 8; y++)
    {
        std::cout << y << " "; // номер ряда слева
        for (int x = 0; x < 8; x++)
        {
            // вывод клеток
            if (Cell::WhitePawn == board[y][x]) std::cout << 'w';   // белая пешка
            else if (Cell::BlackPawn == board[y][x]) std::cout << 'b';   // черная пешка
            else if (board[y][x] == Cell::WhiteKing) std::cout << 'W';   // белая дамка
            else if (board[y][x] == Cell::BlackKing) std::cout << 'B';   // черная дамка
            else std::cout << '.'; // пустая клетка

            std::cout << " "; // пробел между клетками
        }
        std::cout << "\n"; // конец строки
    }
}
