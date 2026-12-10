#include <stdio.h>

struct Product {
    int id;
    int price;
    int stock;
};

int findProductIndex(struct Product products[], int n, int targetId) {
    for (int i = 0; i < n; i++) {
        if (products[i].id == targetId) {
            return i;
        }
    }
    return -1;
}

int sellProduct(struct Product *p, int quantity) {
    if (p->stock < quantity) {
        return -1;
    }
    p->stock -= quantity;
    return p->price * quantity;
}

int main() {
    int n, m;
    struct Product products[10];

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d %d %d", &products[i].id, &products[i].price, &products[i].stock);
    }

    scanf("%d", &m);
    long long revenue = 0;

    for (int i = 0; i < m; i++) {
        int reqId, qty;
        scanf("%d %d", &reqId, &qty);

        int idx = findProductIndex(products, n, reqId);
        if (idx == -1) {
            printf("REJECT\n");
        } else {
            int saleAmount = sellProduct(&products[idx], qty);
            if (saleAmount == -1) {
                printf("REJECT\n");
            } else {
                printf("OK = %d\n", saleAmount);
                revenue += saleAmount;
            }
        }
    }

    printf("Revenue = %lld\n", revenue);
    for (int i = 0; i < n; i++) {
        printf("Stock %d = %d\n", products[i].id, products[i].stock);
    }

    return 0;
}