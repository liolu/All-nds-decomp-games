/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Node {
    struct Node *prev;
    struct Node *next;
} Node;

extern Node *data_020b36d4;

void func_0202f008(Node *arg0) {
    Node *prev;
    Node *next;

    prev = arg0->prev;
    next = arg0->next;
    if (prev != 0) {
        prev->next = next;
    } else {
        data_020b36d4 = next;
    }
    if (next != 0) {
        next->prev = prev;
    }
}
