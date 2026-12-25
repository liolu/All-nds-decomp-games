/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Item {
    u8 unk_00[0xC];
    s32 stride;
    u8 unk_10[0x10];
    s32 f20;
    s32 f24;
} Item;

typedef struct Node {
    u8 unk_00[0x20];
    u16 n20;
    u8 unk_22[2];
    u16 n24;
    u8 unk_26[0x2A];
    Item items[1];
} Node;

typedef struct Obj {
    u8 unk_00[8];
    Node *node;
    void **arr;
    u8 busy : 1;
    u8 open : 1;
} Obj;

void func_02064dac(s32 a, s32 b, s32 c);
void func_02063e90(void *p);
void func_0204e454(void *p);
void func_0205fb2c(void *p);
extern s32 data_020b8bf0;

void func_02056164(Obj *arg0) {
    if (!arg0->open) {
        return;
    }
    {
        Node *node = arg0->node;
        Item *it   = node->items;
        s32 n      = node->n24;
        s32 i      = 0;

        if (n > 0) {
            do {
                func_02064dac(data_020b8bf0, it->f20, it->f24);
                it = (Item *) ((u8 *) it + it->stride);
                i += 1;
            } while (i < n);
        }
    }
    {
        u32 i;
        u32 m = arg0->node->n20;

        if (arg0->arr != 0) {
            i = 0;
            for (i = 0; i < m; i++) {
                func_02063e90(arg0->arr[i]);
            }
            if (arg0->arr != 0) {
                func_0204e454(arg0->arr);
                arg0->arr = 0;
            }
            arg0->arr = 0;
        }
    }
    func_0205fb2c((u8 *) arg0 + 0x14);
    arg0->node = 0;
    arg0->busy = 0;
    arg0->open = 0;
}
