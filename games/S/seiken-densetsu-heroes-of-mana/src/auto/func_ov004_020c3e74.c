/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    s32 w[9];
} S9;
typedef struct {
    s32 vt;
    s32 p4[4];
    s32 f14;
    S9 s18;
    void *f3c;
} Obj;
s64 func_ov004_020be6ac(Obj *, s32, s32, s32, s32);
s64 func_ov004_020b55cc(S9 *);
s32 func_ov004_020c41a4(s32);
s32 func_ov004_020c41ac(s32);
s32 func_ov004_020c41b4(s32);
s64 func_ov004_020c34c0(s32 *, s32);
s32 func_ov004_020c34c8(s32 *, s32, s32);
s64 func_ov004_020be79c(s32 *, s32);
S9 func_ov004_020be7a4(s32 *, s32, s32, s32);
s32 func_ov004_020bdd4c(s32);
s32 func_ov004_020bdd54(s32);
s32 func_ov004_020bdd5c(s32);
void *func_02031a1c(s32);
void *func_ov004_020bef4c(void *, s32, S9 *, s32);
extern u8 data_ov004_020ca524[];

Obj *func_ov004_020c3e74(Obj *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 sp8[1];
    s32 sp4;
    S9 tmp;
    s32 k;
    s32 t;
    void *p;
    func_ov004_020be6ac(self, a1, a2, a3, a4);
    self->vt = (s32) data_ov004_020ca524;
    func_ov004_020b55cc(&self->s18);
    func_ov004_020c34c0(sp8, func_ov004_020c41a4(a1));
    t         = func_ov004_020bdd54(a2);
    self->f14 = func_ov004_020c34c8(sp8, t, func_ov004_020bdd5c(a2));
    func_ov004_020be79c(&sp4, func_ov004_020c41ac(a1));
    tmp            = func_ov004_020be7a4(&sp4, func_ov004_020bdd4c(a2), func_ov004_020bdd54(a2), func_ov004_020bdd5c(a2));
    self->s18.w[0] = tmp.w[0];
    self->s18.w[1] = tmp.w[1];
    self->s18.w[2] = tmp.w[2];
    self->s18.w[3] = tmp.w[3];
    self->s18.w[4] = tmp.w[4];
    self->s18.w[5] = tmp.w[5];
    self->s18.w[6] = tmp.w[6];
    self->s18.w[7] = tmp.w[7];
    self->s18.w[8] = tmp.w[8];
    p              = func_02031a1c(0x78);
    if (p != 0) {
        p = func_ov004_020bef4c(p, func_ov004_020c41b4(a1), &self->s18, a2);
    }
    self->f3c = p;
    return self;
}
