#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int len_of_string(char *str){
    int count = 0;
    printf("Start address %p\n", str);
    while (!(*str == 0))
    {
        count++;
        str++;
        //str = &str[count];
    }
    printf("End address %p\n", str);
    return count;
}

int main(void){
    // char my_char[] = "A"; // {'A', 0}
    // char *string_pointer = "My usefull string of stuff!";
    // int array_int[5] = {2, 4, 7, 8, 10};
    // char mystring[] = "Hello world!";
    // int test = 0;
    // int *point_to_test = &test;
    // char test_2[] = ""; // {'\0'} <--> char test_2 = 0;
    // printf("Size of test_2: %zu\n", sizeof(test_2));

    // char start_string[10];
    // char mystring2[] = {'H','e','l','l','o', 0};
    // char mystring3[] = {65, 66, 67, 68, 69, 70, 0};
    // char hope_this_works[] = "Pray this is below mystring2";
    // printf("mystring 1 %p", mystring);  
    // printf("mystring 1: %s\n", mystring);
    // printf("mystring 2: %s\n", mystring2);
    // printf("mystring 3: %s\n", mystring3);
    // printf("pointer string: %s\n", string_pointer);
    // printf("print text: %d\n", *point_to_test);
    
    // printf("Size of pointer %zu\n", sizeof(string_pointer));
    // printf("Size of int-pointer %zu\n", sizeof(array_int));
    // printf("Size of mystring2 %zu\n", sizeof(mystring2));
    // printf("Addres of mystring2 %p\n, Contains %p\n", &mystring2, mystring2);
    // printf("Fun %p", mystring2 + 1);

    // printf("Print startstring?? %s\n", start_string);
    // for (int i = 0; i < 10; ++i){
    //     printf("Index %d has value %d and symbol %c\n", i, *(start_string + i), start_string[i]);
    // }


    // Efter rasten
    char my_string_above[] = "Hej!";
    char my_string[20] = "Start String!";
    char my_string_below[] = "Hej igen!";
    const char *dont_change_me = "Dont change me please!";
    int len_of_dont_change_me = len_of_string(dont_change_me);
    my_string[0] = 's';
    my_string[5] = '_';

    int dummy_int;

    // printf("%s\n", my_string);
    // printf("Len of string is %d\n", len_of_dont_change_me);
    // printf("Len of string is %d\n", strlen(dont_change_me));~
    
    // printf("%c\n", my_string[21]); // *(my_string + 21)
    // printf("%c\n", my_string[22]);
    // printf("%c\n", my_string[23]);
    // printf("%c\n", my_string[24]);
    // printf("%c\n", my_string[-1]); // *(my_string + (-1))
    // printf("%c\n", my_string[-2]);
    // printf("%c\n", my_string[-3]);
    // scanf("%s", my_string);
    // dummy_int = len_of_string(my_string);
    // scanf("%s", my_string);
    // dummy_int = len_of_string(my_string);
    // // my_string[19] = 0;
    // printf("%s\n", my_string);
    // printf("%s\n", my_string_above);
    // printf("%s\n", my_string_below);
    // scanf("%s", my_string);
    // printf("%s\n", my_string);


    char secret[20] = "Hemligt";
    char secret_copy[20];
    char *secret2 = secret;
    
    strcpy(secret_copy, secret);
    
    secret2[0] = 'h';

    printf("secret %s\n", secret);
    printf("secret_copy %s\n", secret_copy);
    printf("secret2 %s\n", secret2);

    int tal = atoi("112345");
    int x = atoi("12monkeys"); // x is 12 
    int y = atoi("monkeys12"); // y is 0
    
    printf("tal = %d \nx = %d\ny = %d\n", tal, x, y);
    
    char user_secret[20];

    printf("%s", secret2);

    printf("Gissa secret!\n");
    scanf("%s", user_secret);

    if (strcmp(secret, user_secret) == 0){
        printf("Kanonsers!!\n");
    }
    else{
        printf("Noob!\n");
    }




    // printf("%s\n", dont_change_me);
    // dont_change_me[0] = 'w';
    // printf("%s\n", dont_change_me);

    return 0;
}