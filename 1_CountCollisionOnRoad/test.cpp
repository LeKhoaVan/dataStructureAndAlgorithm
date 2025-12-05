#include <iostream>
#include <string>
using namespace std;

int countCollision(string directions);

int main()
{
    string directions;
    cout << "input direction move of car:";
    getline(cin, directions);

    cout << "total collision: " << countCollision(directions);
    return 0;
}

int countCollision(string directions)
{
    int flag = -1;
    int totalCollision = 0;
    for (int index = 0; index <= directions.length() - 1; index++)
    {
        if (directions[index] == 'L')
        {
            if (flag > 0)
            {
                totalCollision = totalCollision + flag + 1;
                flag = 0;
            }
            else if (flag == 0)
            {
                totalCollision = totalCollision + 1;
            }
        }
        else if (directions[index] == 'S')
        {
            if (flag > 0)
            {
                totalCollision = totalCollision + flag;
                flag = 0;
            }
            flag = 0;
        }
        else
        {
            if (flag <= 0)
            {
                flag = 1;
            }
            else
            {
                flag = flag + 1;
            }
        }
    }
    return totalCollision;
}
