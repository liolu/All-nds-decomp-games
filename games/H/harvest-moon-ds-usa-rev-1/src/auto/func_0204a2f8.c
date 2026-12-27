#include "m2c.h"
struct L {
    void *a;
    s32 b;
    s32 c;
    u8 unk_0C[0x20];
};
void func_02003eb4(void *);
void func_020ca164(void *);
void func_02021b8c(void *, s32, struct L *);
void func_02021d04(void *);
extern s32 data_0217f3c8;
extern s32 data_0217f3d8;
extern s32 data_02183bbc;
struct O {
    void *vt;
    s32 unk_04;
    s32 unk_08;
    void *sub;
};
struct O *func_0204a2f8(struct O *o) {
    struct L l;
    o->vt = &data_02183bbc;
    l.a   = &data_0217f3d8;
    l.b   = -1;
    l.c   = 3;
    func_02021b8c(&o->sub, 0, &l);
    o->sub = &data_0217f3c8;
    func_02021d04(&o->sub);
    func_02003eb4(o);
    func_020ca164(o);
    return o;
}
