#include "game.h"
#include "board.h"
#include "logic.h"
#include "moves.h"
#include <iostream>
#include <vector>

// выбор команды игрока
void selectionTeam(char& commandSelected)
{
    std::cout << "введи за какую комманду вы хотите сыграть (b/w): ";
    std::cin >> commandSelected;
    if (commandSelected == 'w' || commandSelected == 'b')
    {
        std::cout << "Отличный выбор! Игра начинается!\n";
    }
    else
    {
        std::cout << "Ошибка! По умолчанию выбрана белая команда.\n";
        commandSelected = 'w';
    }
}

// основной игровой цикл
void runGame()
{
    Cell board[8][8];
    initBoard(board);          // инициализация доски
    printBoard(board);         // вывод стартовой позиции

    char commandSelected;
    selectionTeam(commandSelected); // выбор команды игрока

    while (true)
    {
        // проверяем, остались ли шашки и ходы
        if (!hasPieces(board, commandSelected) || !hasMoves(board, commandSelected)) {
            std::cout << (commandSelected == 'w' ? "Белые" : "Чёрные")
                << " больше не могут ходить. "
                << (commandSelected == 'w' ? "Чёрные" : "Белые")
                << " победили!\n";
            break;
        }

        std::vector<CaptureOption> eatCollection;

        // обязательные съедений
        collectAllCaptures(board, commandSelected, eatCollection);

        if (hasMandatoryCaptures(eatCollection)) {
            // выполняем одно съедение
            CaptureOption chosen = performCapture(board, eatCollection, commandSelected);

            // продолжаем серию
            continueCaptures(board, chosen.toY, chosen.toX, commandSelected);

            printBoard(board);

            // смена игрока
            commandSelected = (commandSelected == 'w') ? 'b' : 'w';
            continue;
        }

        // обычный ход
        int current_y, current_x;
        std::cout << "Введите координаты пешки: ";
        std::cin >> current_y >> current_x;

        if (!isValidCurrentPawnPosition(board, commandSelected, current_y, current_x, true))
            continue;

        int y, x;
        std::cout << "Введите координаты хода: ";
        std::cin >> y >> x;

        if (!isCellFreeAndInside(board, y, x))
            continue;

        if (isValidPawnStep(board, current_y, current_x, y, x, commandSelected)) {
            makePawnMove(board, current_y, current_x, y, x, commandSelected);
            std::cout << "Ход прошел удачно!\n";
            printBoard(board);
            commandSelected = (commandSelected == 'w') ? 'b' : 'w';
        }
        else {
            std::cout << "Неверный ход!\n";
        }
    }
}
