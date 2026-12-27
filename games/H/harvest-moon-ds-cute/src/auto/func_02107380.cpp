#include "m2c.h"
struct D {
    u8 p[0xC];
    s16 n;
    s8 kind;
};
struct S {
    u8 p[0x1DC];
    D *d;
    u8 *m;
};
extern "C" {
s32 func_02093728(s32);
void func_0211c6a0(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_02107380(S *self) {
    if (*(s32 *) (self->m + 0x364) != 0) {
        return 0;
    }
    if (self->d->kind == 4 || self->d->kind == 5 || self->d->kind == 7) {
        if (self->d->n == 0 && func_02093728(0x62) == 0) {
            func_0211c6a0(self->m + 8, 0x62, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        if (self->d->n == 1 && func_02093728(0x8c) == 0) {
            func_0211c6a0(self->m + 8, 0x8c, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        if (self->d->n == 4 && func_02093728(0x3e) == 0) {
            func_0211c6a0(self->m + 8, 0x3e, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        if (self->d->n == 5 && func_02093728(0x9f) == 0) {
            func_0211c6a0(self->m + 8, 0x9f, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    return 0;
}
}
