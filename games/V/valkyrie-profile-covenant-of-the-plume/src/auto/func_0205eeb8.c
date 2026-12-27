/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"
typedef struct Node {
    u8 pad_00[8];
    struct Node *next;
    u8 pad_0C[0xEE];
    u16 fFA;
    u64 mask;
    s32 x, y, z;
} Node;
typedef struct {
    u8 pad_00[4];
    Node end;
} Obj;
typedef struct {
    u8 pad_00[0x12C];
    u64 mask;
} Cfg;
typedef struct {
    u32 x : 10, y : 10, z : 10, id : 2;
} Vec;
void func_0205eeb8(Obj *arg0, Cfg *cfg, u32 *arg2) {
    u64 mask;
    Node *node;
    s32 i;
    mask  = cfg->mask;
    i     = 0;
    node  = arg0->end.next;
    *arg2 = 0;
    while (1) {
        if (node == &arg0->end) {
            return;
        }
        if ((mask & node->mask) != 0) {
            *arg2 |= 1 << i;
            *(volatile u32 *) 0x040004C8 = (((s16) node->x >> 3) & 0x3FF) | (((u32) ((s16) node->y >> 3) << 22) >> 12) |
                                           (((u32) ((s16) node->z >> 3) << 22) >> 2) | (i << 30);
            *(volatile u32 *) 0x040004CC = node->fFA | (i << 30);
            i++;
            if (i >= 4) {
                return;
            }
        }
        node = node->next;
    }
}
