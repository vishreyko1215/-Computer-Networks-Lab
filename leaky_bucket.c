
#include <stdio.h>

int main() {
    int bucket, rate, n, packet, count = 0, sent, drop;

    printf("Enter bucket capacity: ");
    scanf("%d", &bucket);

    printf("Enter output rate: ");
    scanf("%d", &rate);

    printf("Enter number of seconds: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter packet size: ");
        scanf("%d", &packet);

        count += packet;
        drop = 0;

        if (count > bucket) {
            drop = count - bucket;
            count = bucket;
        }

        sent = (count < rate) ? count : rate;
        count -= sent;

        printf("Second %d: Sent=%d Left=%d Dropped=%d\n",
               i, sent, count, drop);
    }

    while (count > 0) {
        sent = (count < rate) ? count : rate;
        count -= sent;
        printf("Sent=%d Left=%d\n", sent, count);
    }

    return 0;
}
