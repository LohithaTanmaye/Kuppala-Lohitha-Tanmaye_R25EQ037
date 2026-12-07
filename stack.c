
#include <stdio.h>
#include <string.h>

#define MAX 1000

int isBalanced(char s[]) {
    char stack[MAX];
    int top = -1;

    for (int i = 0; s[i] != '\0'; i++) {
        char ch = s[i];

        // Push opening brackets
        if (ch == '(' || ch == '{' || ch == '[') {
            stack[++top] = ch;
        }
        // Check closing brackets
        else if (ch == ')' || ch == '}' || ch == ']') {

            // No opening bracket to match
            if (top == -1) {
                return 0;
            }

            char open = stack[top--];

            // Check whether brackets match
            if ((ch == ')' && open != '(') ||
                (ch == '}' && open != '{') ||
                (ch == ']' && open != '[')) {
                return 0;
            }
        }
    }

    // Stack must be empty
    return top == -1;
}

int main() {
    char s[MAX];

    printf("Enter a string: ");
    fgets(s, MAX, stdin);

    if (isBalanced(s)) {
        printf("Balanced\n");
    } else {
        printf("Not balanced\n");
    }

    return 0;
}
