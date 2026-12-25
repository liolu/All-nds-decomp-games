/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Node {
    u8 unk_00[0x10];
    s32 count;
    s32 offs[1];
} Node;

typedef struct Holder {
    u8 unk_00[8];
    u8 *table;
} Holder;

typedef struct Wrap {
    u8 unk_00[0x108];
    Holder *holder;
} Wrap;

s32 func_02013a64();
s32 func_02056d40(void *arg0, s32 arg1) {
    u8 *base;
    Node *node;
    s32 *offs;
    s32 count;
    s32 i;

    base = ((Wrap *) arg0)->holder->table + 0x28;
    if (*(s32 *) (base + 4) == 0) {
        return -1;
    }
    node  = (Node *) (base + *(s32 *) (base + 4));
    count = node->count;
    i     = 0;
    offs  = node->offs;
    if (count > 0) {
        do {
            if (func_02013a64(arg1, (u8 *) node + offs[i] + 0x10) == 0) {
                return i;
            }
            i++;
        } while (i < count);
    }
    return -1;
}
