#include "m2c.h"
extern "C" {
struct S {
    s32 *vt;
    s32 x;
};
void func_02025978(S *);
void func_02025990(S *);
void func_020259ac(S *, s32, s32);
s32 func_02025b2c(S *, s32);
s32 func_020c5830(s32 *, s32 *, s32 *);
extern s32 data_0217f9ac[];
extern s32 data_02195830[];
extern s32 data_02195844[];
extern s32 data_02195848[];
extern u8 *data_021cba20;
s32 func_020c577c(s32 a, ...) {
    S s;
    s32 r;
    if (func_020c5830(&a, data_02195844, data_02195848)) {
        func_02025978(&s);
        func_020259ac(&s, 0, 0xB);
        r    = func_02025b2c(&s, a + 0xEC);
        s.vt = data_0217f9ac;
        func_02025990(&s);
        return r;
    }
    return data_02195830[data_021cba20[0x8e60] - 1];
}
}
