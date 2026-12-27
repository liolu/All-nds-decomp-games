#include "m2c.h"
struct L {
    void *a;
    s32 b;
    s32 c;
    u8 unk_0C[0x20];
};
void func_0200420c(void *);
void func_020b1dec(void *);
void func_0201b854(void *, s32, struct L *);
void func_0201b9cc(void *);
extern s32 data_02169a38;
extern s32 data_02169a48;
extern s32 data_0216c93c;
struct O {
    void *vt;
    s32 unk_04;
    s32 unk_08;
    void *sub;
};
struct O *func_0203a6ac(struct O *o) {
    struct L l;
    o->vt = &data_0216c93c;
    l.a   = &data_02169a48;
    l.b   = -1;
    l.c   = 3;
    func_0201b854(&o->sub, 0, &l);
    o->sub = &data_02169a38;
    func_0201b9cc(&o->sub);
    func_0200420c(o);
    func_020b1dec(o);
    return o;
}
