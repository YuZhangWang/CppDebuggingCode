/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:59:02
 * @link: https://yuzhang.wang/
 */

#include <iostream>

using namespace std;

class Test
{
public:
    Test()
    {
        N += 10;
        cout << "A constructor" << endl;
    }

    ~Test()
    {
        N -= 5;
        cout << "A destructor" << endl;
    }

    static int GetNum()
    {
        return N;
    }

private:
    static int N;
};

int Test::N = 1;

int main()
{
    Test T;
    cout << "n=" << Test::GetNum() << endl;
    Test* P = new Test;
    delete P;
    cout << "n=" << Test::GetNum() << endl;

    // system("pause");

    return 0;
}