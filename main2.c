#include <stdio.h>
#include <string.h>

typedef struct {
    int number;
    char character;
    char str[10];
} collection;

void print_collection(collection *stuff){
    printf("A collection of\n");
    printf("Number: %d\nChar %c\nString: %s\n", stuff->number, stuff->character, stuff->str);
}

void print_all_char(char *str, int n){
    printf("Memory starts at %p\n", str);
    for (int i = 0; i < n; ++i){
        printf("Index %d has char %c\n", i, *(str + i));
    }
}

int main(void){
    char user_name[30];
    char *computer_name = "Mr. 10010100110101";
    int cpn_len = strlen(computer_name);
    collection stuff;

    stuff.number = 42;
    stuff.character = 'A';

    printf("Enter name: ");
    scanf("%s", user_name); // Risky

    printf("Welcome %s\n", user_name);
    
    printf("Print out all char for variable name user_name:\n");
    print_all_char(user_name, 30);

    printf("Print out all char for variable name computer_name\n");
    print_all_char(computer_name, cpn_len);

    printf("Change name again: ");
    scanf("%29s", user_name);

    printf("You change to %s\n", user_name);
    print_all_char(user_name, 30);

    strncpy(stuff.str, user_name, 9);
    stuff.str[9] = 0;
    print_collection(&stuff);

    // Tämmer buffert
    char ch = 0;
    while ((ch = getchar()) != EOF) {
        printf("Reading char: '%c' (ASCII: %d)\n", ch, ch);

        // Avsluta vid newline (Enter), men det kan tas bort om du vill tömma helt
        if (ch == '\n') {
            break;
        }
    }
    // try fgets
    char name2[30];
    printf("Enter a another name: ");
    fgets(name2, sizeof(name2), stdin);
    printf("Hello %s\n", name2);

    return 0;
}