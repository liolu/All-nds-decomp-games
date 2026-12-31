/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02024480();
s32 func_020244f4();
s32 func_02024568();
s64 func_020245e4();
s32 func_02024660();
s64 _ll_sfrom_f();
void func_020246c0();
s32 func_01ffe80c();
void _ZN6StringD1Ev();
s64 func_02029010(s32 arg0) {
    s32 sp0[4];
    s32 temp_r1;

    s64 temp_ret;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r1 == 0) {
        return 0;
    }
    switch (M2C_FIELD(arg0, u16 *, 4)) {
    case 0:
        return (s64) func_02024480(temp_r1, (s32) M2C_FIELD(arg0, u16 *, 6));
    case 1:
        return (s64) func_020244f4(temp_r1, (s32) M2C_FIELD(arg0, u16 *, 6));
    case 2:
        return (s64) func_02024568(temp_r1, (s32) M2C_FIELD(arg0, u16 *, 6));
    case 3:
        return func_020245e4(temp_r1, (s32) M2C_FIELD(arg0, u16 *, 6));
    case 4:
        return _ll_sfrom_f(func_02024660(temp_r1, (s32) M2C_FIELD(arg0, u16 *, 6)));
    case 5:
        func_020246c0(sp0, temp_r1, (s32) M2C_FIELD(arg0, u16 *, 6));
        temp_ret = (s64) func_01ffe80c(sp0);
        _ZN6StringD1Ev(sp0);
        return temp_ret;
    default:
        return 0;
    }
}
