#include "m2c.h"
extern "C" {
struct S {
    s32 *vt;
    s32 x;
};
void func_02026644(S *);
void func_0202665c(S *);
void func_02026678(S *, s32, s32);
s32 func_020267f8(S *, s32);
s32 func_020ba954(s32 *, s32 *, s32 *);
extern s32 data_02174f6c[];
extern s32 data_0218a75c[];
extern s32 data_0218a770[];
extern s32 data_0218a774[];
extern u8 *data_021c0e20;
s32 func_020ba8a0(s32 a, ...) {
    S s;
    s32 r;
    if (func_020ba954(&a, data_0218a770, data_0218a774)) {
        func_02026644(&s);
        func_02026678(&s, 0, 0xB);
        r    = func_020267f8(&s, a + 0xEC);
        s.vt = data_02174f6c;
        func_0202665c(&s);
        return r;
    }
    return data_0218a75c[data_021c0e20[0x8e60] - 1];
}
}
