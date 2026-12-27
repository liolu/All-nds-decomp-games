#include "m2c.h"
extern "C" {
extern s32 data_02189a80;
extern s32 data_02189a90;
extern s32 data_02189ac8;
extern s32 data_02189b00;
s32 func_020a0344(s32);
}
inline void *operator new(unsigned long, void *p) {
    return p;
}
struct B {
    s32 *vt;
    B() {
        vt = &data_02189b00;
    }
};
struct D1 : B {
    s32 x;
    D1(s32 a) {
        vt = &data_02189ac8;
        x  = a;
    }
};
struct D2 : B {
    s32 x;
    D2(s32 a) {
        vt = &data_02189a90;
        x  = a;
    }
};
struct S {
    s32 *vt;
    s8 sub[8];
};
extern "C" {
S *func_020a0370(S *self, s32 arg1) {
    self->vt = &data_02189a80;
    if (func_020a0344(arg1) != 0) {
        new(self->sub) D1(arg1);
    } else {
        new(self->sub) D2(arg1);
    }
    return self;
}
}
