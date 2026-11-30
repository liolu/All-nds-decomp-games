/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Node {
    void *data;
    s32 size;
    struct Node *next;
} Node;
typedef struct {
    u8 pad[0x4c4];
    u8 *buf;
    u32 unk;
    Node *head;
    s32 used;
} G;

extern void func_02010e68(void *, void *, s32);
extern void func_0200f8d4(u32, s32, void *);
extern G *data_ov000_0204d468;

void TrsEtcDataWork(void) {
    Node *n;
    Node *cur;
    u8 *dst;

    n   = data_ov000_0204d468->head;
    dst = data_ov000_0204d468->buf + data_ov000_0204d468->used;
    if (n != NULL) {
        do {
            if (data_ov000_0204d468->used > 0x800 - n->size) {
                break;
            }
            cur = n;
            func_02010e68(n->data, dst, n->size);
            dst += n->size;
            data_ov000_0204d468->used += n->size;
            n = n->next;
            if (cur->data != NULL) {
                func_0200f8d4(0, -1, cur->data);
                cur->data = NULL;
            }
            if (cur != NULL) {
                func_0200f8d4(0, -1, cur);
            }
        } while (n != NULL);
    }
    data_ov000_0204d468->head = n;
}
