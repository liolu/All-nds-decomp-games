#include "m2c.h"
extern "C" {
extern s32 data_02194b54;
extern s32 data_02194b64;
extern s32 data_02194b9c;
extern s32 data_02194bd4;
s32 func_020ab228(s32);
}
inline void *operator new(unsigned long, void *p) {
    return p;
}
struct B {
    s32 *vt;
    B() {
        vt = &data_02194bd4;
    }
};
struct D1 : B {
    s32 x;
    D1(s32 a) {
        vt = &data_02194b9c;
        x  = a;
    }
};
struct D2 : B {
    s32 x;
    D2(s32 a) {
        vt = &data_02194b64;
        x  = a;
    }
};
struct S {
    s32 *vt;
    s8 sub[8];
};
extern "C" {
S *func_020ab254(S *self, s32 arg1) {
    self->vt = &data_02194b54;
    if (func_020ab228(arg1) != 0) {
        new(self->sub) D1(arg1);
    } else {
        new(self->sub) D2(arg1);
    }
    return self;
}
}
