

#include <iostream>
#include <string>
using namespace std;

class Human;

class Apple;

class Human
{
public:
    void TakeApple(Apple& apple);

    void EatApple(Apple& apple)
    {



    }
};

class Apple
{
    friend Human;
    
public:
    Apple(int weight, string color)
    {
        this->weight = weight;
        this->color = color;

    }
private:
    int weight;
    string color;

   

};
void Human::TakeApple(Apple& apple)
{
    cout << " TakeApple" << "\tweigh =" << apple.weight << "\tcolor =" << apple.color << endl;
}

int main()
{
    setlocale(LC_ALL, "ru");
    Apple apple(150, "YELLOW");

    Human human;
    human.TakeApple(apple);

    return 0;
}




