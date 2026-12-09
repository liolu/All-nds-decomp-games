/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Node {
    u32 start : 10;
    u32 bank : 1;
    u32 count : 10;
    u32 rest : 11;
    struct Node *next;
} Node;

typedef struct G {
    u8 pad[0x13c];
    Node *list;
} G;

void func_0200f8d4(s32, s32, void *);
extern G *data_ov000_0204d468;
extern u8 *data_ov000_0204d46c;

void deleteObjCharDataInVBlank(void) {
    Node *n;
    Node *cur;
    u32 i;
    u32 b;

    n = data_ov000_0204d468->list;
    while (n != NULL) {
        cur = n;
        n   = n->next;
        for (i = 0; i < cur->count; i++) {
            b = cur->start + i;
            (data_ov000_0204d46c + cur->bank * 0x4b0)[(b >> 3) + 0x580] &= ~(1 << (b & 7));
        }
        if (cur != NULL) {
            func_0200f8d4(0, -1, cur);
        }
    }
    data_ov000_0204d468->list = NULL;
}
