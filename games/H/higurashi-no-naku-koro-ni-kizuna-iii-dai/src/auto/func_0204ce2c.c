#include "m2c.h"

typedef struct Item {
    s32 unk_00;
    struct Item *next;
    s32 key;
} Item;

s32 func_020536d4();
extern M2C_UNK data_020e962c;
extern M2C_UNK data_020e966c;

s32 func_0204ce2c(Item *arg0, s32 arg1, s32 arg2) {
    Item *p;
    Item *q;

    p = arg0;
    while (p != 0 && p->key != arg1) {
        p = p->next;
    }
    if (p == 0) {
        func_020536d4(0, &data_020e962c);
        return -1;
    }
    q = p->next;
    if (q != 0 && q->next != 0) {
        func_020536d4(0, &data_020e966c);
        return -1;
    }
    p->next = 0;
    p->key  = (s32) ((u8 *) p + 0x10);
    return 0;
}
