#include <iostream>

enum class ChessmanType {KNIGHT, QUEEN, ROCK, BISHOP};

class Chessman 
{
public:
    short x, y;
    ChessmanType type;

    Chessman() {
        x = 0;
        y = 0;
    }

    Chessman(short n_x, short n_y, ChessmanType n_type) {
        x = n_x;
        y = n_y;
        type = n_type;
    }

    bool can_win(Chessman opponent) 
    {
        int dx = std::abs(x - opponent.x);
        int dy = std::abs(y - opponent.y);

        switch (type)
        {
        case ChessmanType::KNIGHT:
            if ((dx == 2 && dy == 1) || (dx == 1 && dy == 2))
            {
                return true;
            }
            else
            {
                return false;
            }
            break;

        case ChessmanType::QUEEN:
            if (x == opponent.x || y == opponent.y || dx == dy)
            {
                return true;
            }
            else
            {
                return false;
            }
            break;

        case ChessmanType::ROCK:
            if (x == opponent.x || y == opponent.y)
            {
                return true;
            }
            else
            {
                return false;
            }
            break;

        case ChessmanType::BISHOP:
            if (dx == dy)
            {
                return true;
            }
            else
            {
                return false;
            }
            break;
        
        default:
            break;
        }

        return false;
    }
};

int main()
{
    short x1, y1, x2, y2;
    std::string n_type1, n_type2;
    Chessman chessman1, chessman2;

    std::cout << "Допустимые фигуры: Конь, Ферзь, Ладья, Слон" << std::endl;
    std::cout << "Формат ввода: x1 y1 type1 x2 y2 type2" << std::endl;
    std::cout << "Введите координаты фигур и их типы:" << std::endl;

    std::cin >> x1 >> y1 >> n_type1 >> x2 >> y2 >> n_type2;

    if (n_type1 == "конь") {
        chessman1 = Chessman(x1, y1, ChessmanType::KNIGHT);
    }
    else if (n_type1 == "ладья") {
        chessman1 = Chessman(x1, y1, ChessmanType::ROCK);
    }
    else if (n_type1 == "ферзь") {
        chessman1 = Chessman(x1, y1, ChessmanType::QUEEN);
    }
    else if (n_type1 == "слон") {
        chessman1 = Chessman(x1, y1, ChessmanType::BISHOP);
    }
    else {
        std::cout << "Неправильный ввод первой фигуры: нет типа [" << n_type1 << "]"<< std::endl;
        return 1;
    }

    if (n_type2 == "конь") {
        chessman2 = Chessman(x2, y2, ChessmanType::KNIGHT);
    }
    else if (n_type2 == "ладья") {
        chessman2 = Chessman(x2, y2, ChessmanType::ROCK);
    }
    else if (n_type2 == "ферзь") {
        chessman2 = Chessman(x2, y2, ChessmanType::QUEEN);
    }
    else if (n_type2 == "слон") {
        chessman2 = Chessman(x2, y2, ChessmanType::BISHOP);
    }
    else {
        std::cout << "Неправильный ввод второй фигуры: нет типа [" << n_type2 << "]" << std::endl;
        return 1;
    }

    if (chessman1.can_win(chessman2))
    {
        std::cout << "Да\n";
    }
    else
    {
        std::cout << "Нет\n";
    }
    
    return 0;
}
