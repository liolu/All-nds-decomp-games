/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02024438();
void func_020244a8();
void func_02024520();
void func_02024590();
s32 _ll_sto_f();
void func_02024618();
void func_01ffe694();
void func_02024688();
void _ZN6StringD1Ev();
s32 func_02028a04(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[4];
    s32 temp_r4;
    u16 temp_r0;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r4 == 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 4);
    switch (temp_r0) {
    case 0:
        func_02024438(temp_r4, (s32) M2C_FIELD(arg0, u16 *, 6), (s32) (s8) arg1);
        break;
    case 1:
        func_020244a8(temp_r4, (s32) M2C_FIELD(arg0, u16 *, 6), (s32) (s16) arg1);
        break;
    case 2:
        func_02024520(temp_r4, (s32) M2C_FIELD(arg0, u16 *, 6), arg1);
        break;
    case 3:
        func_02024590(temp_r4, (s32) M2C_FIELD(arg0, u16 *, 6), arg1, arg2);
        break;
    case 4:
        func_02024618(temp_r4, (s32) M2C_FIELD(arg0, u16 *, 6), _ll_sto_f(arg1, arg2));
        break;
    case 5:
        func_01ffe694(sp0, arg1, arg2);
        func_02024688(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u16 *, 6), sp0);
        _ZN6StringD1Ev(sp0);
        break;
    default:
        return 0;
    }
    return 1;
}
