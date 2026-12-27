#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
extern u8 data_02169800[], data_022cc404[];
typedef struct N {
    struct N *next;
    s32 buf;
    s32 x;
    u16 a, b;
    s32 buf2;
} N;
extern struct {
    s8 pad[0x8];
    N *head;
} data_022cc3f8;
void func_020b09e4(F *);
void func_020b0a30(F *, void *);
void func_020b0b24(F *, s32, s32);
void func_020b0b10(F *, u16, s32);
void func_0212cb88(s32, u16);
void func_020b0a6c(F *);
s32 func_0211c2fc(N *n) {
    F f;
    N *p, *q;
    s32 r;
    f.vt = data_02169800;
    func_020b09e4(&f);
    func_020b0a30(&f, data_022cc404);
    func_020b0b24(&f, n->x, 0);
    func_020b0b10(&f, n->a, n->buf);
    n->a = 0;
    func_0212cb88(n->buf2, n->b);
    p = data_022cc3f8.head;
    if (p == n) {
        data_022cc3f8.head = p->next;
    } else {
        for (q = p->next; q != n; q = q->next) {
            p = q;
        }
        p->next = n->next;
    }
    r    = n->buf2;
    f.vt = data_02169800;
    func_020b0a6c(&f);
    return r;
}
