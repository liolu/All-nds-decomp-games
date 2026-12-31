/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 _ffix();
void func_02024438();
void func_020244a8();
void func_02024520();
s64 _ll_sfrom_f();
void func_02024590();
void func_02024618();
void func_01ffe6b4();
void func_02024688();
void _ZN6StringD1Ev();
s32 func_02029114(s32 arg0, s32 arg1) {
    s32 sp0[4];
    s32 temp_r4;
    s64 temp_ret;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r4 == 0) {
        return 0;
    }
    switch (M2C_FIELD(arg0, u16 *, 4)) {
    case 0:
        func_02024438(temp_r4, (s32) M2C_FIELD(arg0, u16 *, 6), _ffix(arg1));
        break;
    case 1:
        func_020244a8(temp_r4, (s32) M2C_FIELD(arg0, u16 *, 6), _ffix(arg1));
        break;
    case 2:
        func_02024520(temp_r4, (s32) M2C_FIELD(arg0, u16 *, 6), _ffix(arg1));
        break;
    case 3:
        temp_ret = _ll_sfrom_f(arg1);
        func_02024590(temp_r4, (s32) M2C_FIELD(arg0, u16 *, 6), temp_ret);
        break;
    case 4:
        func_02024618(temp_r4, (s32) M2C_FIELD(arg0, u16 *, 6), arg1);
        break;
    case 5:
        func_01ffe6b4(sp0, arg1);
        func_02024688(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u16 *, 6), sp0);
        _ZN6StringD1Ev(sp0);
        break;
    default:
        return 0;
    }
    return 1;
}
