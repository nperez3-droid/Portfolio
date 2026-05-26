/*
 * CSCI251ProjectThree.cpp - Use MyStack and MyQueue to check if a sentence is a palindrome
 *
 * @author Nicholas Perez
 * @version 2026
 */

#include <iostream>
#include <string>
#include <cctype>
#include "MyStack.h"
#include "MyQueue.h"

using namespace std;

bool isPalindrome(string sentence);

int main() {
    string sentence;
    char choice;

    do {
        cout << "Enter a sentence, I will tell you if it is a palindrome or not: ";
        getline(cin, sentence);

        cout << "\"" << sentence << "\"";

        if (isPalindrome(sentence))
            cout << " is a palindrome" << endl;
        else
            cout << " is NOT a palindrome" << endl;

        cout << "Do you want to test another sentence? ('Y' or 'N'): ";
        cin >> choice;
        cin.ignore();

    } while (toupper(choice) == 'Y');

    cout << "Thanks for running this program with me. Bye! ";
    return 0;
}

bool isPalindrome(string sentence) {

    // Declare stack and queue
    MyStack<char> stack;
    MyQueue<char> queue;

    // Traverse through the sentence
    for (int i = 0; i < sentence.length(); i++)
    {
        if (isalpha(sentence[i]))   // check if character is a letter
        {
            char c = toupper(sentence[i]);

            stack.push(c);
            queue.push(c);
        }
    }

    // Compare stack and queue
    while (!stack.isEmpty())
    {
        if (stack.peek() != queue.peek())
            return false;

        stack.pop();
        queue.pop();
    }

    return true;
}