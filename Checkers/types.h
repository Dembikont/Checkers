#pragma once
#include <vector>

// структура для хранения информации о съедении
struct CaptureOption
{
    int fromY, fromX;   // откуда
    int overY, overX;   // через кого перепрыгиваем
    int toY, toX;       // куда приземляемся
};

// перечисление возможных состояний клетки
enum class Cell
{
    Empty,
    WhitePawn,
    BlackPawn,
    WhiteKing,
    BlackKing
};
