#include "m2c.h"
struct L {
    void *a;
    s32 b;
    s32 c;
    u8 unk_0C[0x20];
};
void func_02003f7c(void *);
void func_020bf288(void *);
void func_020227fc(void *, s32, struct L *);
void func_02022974(void *);
extern s32 data_02174998;
extern s32 data_021749a8;
extern s32 data_02179544;
struct O {
    void *vt;
    s32 unk_04;
    s32 unk_08;
    void *sub;
};
struct O *func_0204b34c(struct O *o) {
    struct L l;
    o->vt = &data_02179544;
    l.a   = &data_021749a8;
    l.b   = -1;
    l.c   = 3;
    func_020227fc(&o->sub, 0, &l);
    o->sub = &data_02174998;
    func_02022974(&o->sub);
    func_02003f7c(o);
    func_020bf288(o);
    return o;
}
