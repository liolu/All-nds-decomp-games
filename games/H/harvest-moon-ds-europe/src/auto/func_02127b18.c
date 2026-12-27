#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
extern u8 data_02174a7c[], data_022bd618[];
typedef struct N {
    struct N *next;
    s32 buf;
    s32 x;
    u16 a, b;
    s32 buf2;
} N;
extern struct {
    s8 pad[0x4];
    N *head;
} data_022bd60c;
void func_020bde78(F *);
void func_020bdec4(F *, void *);
void func_020bdfb8(F *, s32, s32);
void func_020bdfa4(F *, u16, s32);
void func_02139098(s32, u16);
void func_020bdf00(F *);
s32 func_02127b18(N *n) {
    F f;
    N *p, *q;
    s32 r;
    f.vt = data_02174a7c;
    func_020bde78(&f);
    func_020bdec4(&f, data_022bd618);
    func_020bdfb8(&f, n->x, 0);
    func_020bdfa4(&f, n->a, n->buf);
    n->a = 0;
    func_02139098(n->buf2, n->b);
    p = data_022bd60c.head;
    if (p == n) {
        data_022bd60c.head = p->next;
    } else {
        for (q = p->next; q != n; q = q->next) {
            p = q;
        }
        p->next = n->next;
    }
    r    = n->buf2;
    f.vt = data_02174a7c;
    func_020bdf00(&f);
    return r;
}
