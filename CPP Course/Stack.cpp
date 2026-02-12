//**** Stack  ****/
// #include <iostream>
// #include <cstring>
// #include <stack> // Library codes
// using namespace std;
// int main() {
//  char str[10]= "SANMESH";
// stack<char> s; // stack class

// for(int i = 0; i < strlen(str); i++)
// s.push(str[i]);

// cout << "Reversed String: ";

// while (!s.empty()) {
// cout << s.top(); s.pop();
// }

// }

// **** Post Fix Evaluation ****

#include <iostream>
#include <stack> // Library codes
using namespace std;
int main()
{
// Postfix expression: 1 2 3 * + 4 -
char postfix[] =
{'1','2','3','*','+','4','-'}, ch;
stack<int> s; // stack class

for(int i = 0; i < 7; i++)
{ ch = postfix[i];

if (isdigit(ch))
{ s.push(ch-'0');
}

else
{
int op1 = s.top() ;
 s.pop() ;
int op2 = s.top() ;
 s.pop() ;

switch (ch)
{
case '*': s.push(op2 * op1); break;
case '/': s.push(op2 / op1); break;
case '+': s.push(op2 + op1); break;
case '-': s.push(op2 - op1); break;
}
}
}
cout << "\nEvaluation "<< s.top();
}