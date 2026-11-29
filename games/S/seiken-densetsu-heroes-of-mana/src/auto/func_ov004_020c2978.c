#include "m2c.h"

extern u8 data_ov004_020ca1a0[];

void func_ov004_020be6ac(void *, s32, s32, s32, s32);
s32 func_ov004_020bdd4c(s32);
void func_ov004_020bc33c(s32, s32);
void func_ov004_020bc37c(s32, s32);
void func_ov004_020bc3bc(s32, s32);

typedef struct {
    u8 pad[0x10];
    s32 f10;
    s32 f14;
    s32 f18;
} Obj;

void **func_ov004_020c2978(void **out, Obj *o, s32 a2, s32 a3, s32 a4) {
    volatile s32 l1;
    volatile s32 l2;
    volatile s32 l3;
    s32 t;
    s32 v;

    func_ov004_020be6ac(out, (s32) o, a2, a3, a4);
    *out = data_ov004_020ca1a0;
    t    = func_ov004_020bdd4c(a2);
    v    = o->f10;
    l1   = v;
    func_ov004_020bc33c(t, v);
    v  = o->f14;
    l2 = v;
    func_ov004_020bc37c(t, v);
    v  = o->f18;
    l3 = v;
    func_ov004_020bc3bc(t, v);
    return out;
}
