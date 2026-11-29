/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Node {
    u32 id : 8;
    u32 size : 23;
    u32 flag : 1;
    void *data;
    struct Node *next;
} Node;

extern void func_02010e68(const void *, void *, u32);
extern void func_02010910(void);
extern void *func_0200f948(s32, s32, u32);
extern Node *data_ov003_020b13bc;

void SetBigTrans(void *src, u32 size, u32 id, u32 flag) {
    Node **pp;
    Node *n;

    if (size & 3) {
        func_02010910();
    }
    if ((u32) src & 3) {
        func_02010910();
    }
    pp = &data_ov003_020b13bc;
    n  = data_ov003_020b13bc;
    if (n != NULL) {
        do {
            pp = &n->next;
            n  = n->next;
        } while (n != NULL);
    }
    n       = (Node *) func_0200f948(0, -1, sizeof(Node));
    n->data = func_0200f948(0, -1, size);
    func_02010e68(src, n->data, size);
    n->size = size;
    n->id   = (u8) id;
    n->flag = (u8) flag;
    n->next = NULL;
    *pp     = n;
}
