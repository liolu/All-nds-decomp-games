#include "m2c.h"

typedef struct Node {
    struct Node *next;
    s32 key;
} Node;

Node *func_0204ee8c(Node *arg0) {
    Node *var_r0;
    Node *var_r3;
    Node *var_ip;
    Node *lr;

    var_r0 = arg0;
    var_r3 = arg0->next;
    if (var_r3 == 0) {
        return 0;
    }
    var_ip = var_r3;
    if (var_r3->next != 0) {
        do {
            lr = var_ip->next;
            if (lr->key > var_r3->key) {
                var_r0 = var_ip;
                var_r3 = lr;
            }
            var_ip = lr;
        } while (lr->next != 0);
    }
    var_r0->next = var_r3->next;
    var_r3->next = 0;
    return var_r3;
}
