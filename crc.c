
#include <stdio.h>
#include <string.h>

void divide(char data[], char gen[]) {
    int n = strlen(data);
    int m = strlen(gen);

    for (int i = 0; i <= n - m; i++) {
        if (data[i] == '1') {
            for (int j = 0; j < m; j++) {
                data[i+j] = (data[i+j] == gen[j]) ? '0' : '1';
            }
        }
    }
}

int main() {
    char msg[100], gen[30], temp[150], received[150];
    int n, m, error = 0;

    printf("Enter message: ");
    scanf("%99s", msg);

    printf("Enter generator: ");
    scanf("%29s", gen);

    n = strlen(msg);
    m = strlen(gen);

    strcpy(temp, msg);

    for (int i = 0; i < m-1; i++)
        temp[n+i] = '0';

    temp[n+m-1] = '\0';

    divide(temp, gen);

    printf("CRC: ");
    for (int i = n; i < n+m-1; i++)
        printf("%c", temp[i]);

    strcpy(received, msg);

    for (int i = 0; i < m-1; i++)
        received[n+i] = temp[n+i];

    received[n+m-1] = '\0';

    printf("\nTransmitted message: %s", received);

    printf("\nEnter received message: ");
    scanf("%149s", received);

    strcpy(temp, received);
    divide(temp, gen);

    for (int i = strlen(received)-m+1; i < strlen(received); i++) {
        if (temp[i] != '0') {
            error = 1;
            break;
        }
    }

    if (error == 0)
        printf("No error detected");
    else
        printf("Error detected");

    return 0;
}
