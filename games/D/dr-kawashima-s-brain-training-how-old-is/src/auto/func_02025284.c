/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020da730;

struct Node {
    void *next;
    void (*fn)(void *, s32);
    void *arg;
};

void func_02025284(void) {
    void *p;
    s32 neg;

    p = data_020da730;
    if (p == NULL) {
        return;
    }
    neg = -1;
    do {
        data_020da730 = ((struct Node *) p)->next;
        ((struct Node *) p)->fn(((struct Node *) p)->arg, neg);
        p = data_020da730;
    } while (p != NULL);
}
