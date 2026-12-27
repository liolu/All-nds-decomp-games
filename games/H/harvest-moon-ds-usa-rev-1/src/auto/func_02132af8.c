#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
extern u8 data_0217f4ac[], data_022c8218[];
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
} data_022c820c;
void func_020c8d54(F *);
void func_020c8da0(F *, void *);
void func_020c8e94(F *, s32, s32);
void func_020c8e80(F *, u16, s32);
void func_021436e0(s32, u16);
void func_020c8ddc(F *);
s32 func_02132af8(N *n) {
    F f;
    N *p, *q;
    s32 r;
    f.vt = data_0217f4ac;
    func_020c8d54(&f);
    func_020c8da0(&f, data_022c8218);
    func_020c8e94(&f, n->x, 0);
    func_020c8e80(&f, n->a, n->buf);
    n->a = 0;
    func_021436e0(n->buf2, n->b);
    p = data_022c820c.head;
    if (p == n) {
        data_022c820c.head = p->next;
    } else {
        for (q = p->next; q != n; q = q->next) {
            p = q;
        }
        p->next = n->next;
    }
    r    = n->buf2;
    f.vt = data_0217f4ac;
    func_020c8ddc(&f);
    return r;
}
