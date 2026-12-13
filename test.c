#include <stdio.h>

int main() {
    int i;

    for(i = 1; i <= 10; i++) {
        printf("%d\n", i);
    }

    return 0;
}

#include <stdio.h>

int main() {
    int i;

    for(i = 1; i <= 20; i++) {
        if(i % 2 == 0) {
            printf("%d\n", i);
        }
    }

    return 0;
}

#include <stdio.h>

int main() {
    int i;

    for(i = 1; i <= 50; i++) {
        if(i % 2 != 0) {
            printf("%d\n", i);
        }
    }

    return 0;
}

#include <stdio.h>

int main() {
    int i, sum = 0;

    for(i = 1; i <= 100; i++) {
        sum = sum + i;
    }

    printf("Sum = %d\n", sum);

    return 0;
}

#include <stdio.h>

int main() {
    int num, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    for(i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    return 0;
}

#include <stdio.h>

int main() {
    char name[50];

    printf("Enter your name: ");
    scanf(" %49[^\n]", name);

    for(int i = 1; i <= 10; i++) {
        printf("%s\n", name);
    }

    return 0;
}
