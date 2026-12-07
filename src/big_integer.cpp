#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

class BigNum
{
public:
    string number;
};

BigNum add(BigNum firstInp, BigNum secondInp)
{
    if (firstInp.number.size() < secondInp.number.size())
    {
        swap(firstInp, secondInp);
    }
    BigNum result;
    int carry = 0;
    for (int i = 0; i < firstInp.number.size() ; i++)
    {
        int firstInpDigit = firstInp.number[i] - '0';
        int secondInpDigit = 0;
        if (i < secondInp.number.size()){
            secondInpDigit = secondInp.number[i] - '0';
        }
        int sum = firstInpDigit + secondInpDigit + carry;
        carry = sum / 10;
        result.number += char(sum % 10 + '0');
    }
    if (carry > 0)
    {
        result.number += char(carry + '0');
    }
    return result;
}
int main()
{
    BigNum firstInp, secondInp;
    cin >> firstInp.number >> secondInp.number;
    reverse(firstInp.number.begin(), firstInp.number.end());
    reverse(secondInp.number.begin(), secondInp.number.end());
    BigNum answer = add(firstInp, secondInp);
    reverse(answer.number.begin(), answer.number.end());
    cout << answer.number << endl;
}
