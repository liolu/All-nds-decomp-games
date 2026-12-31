/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02024480();
s32 _fflt();
s32 _fmul();
s32 _ffix();
void func_02024438();
s32 func_020244f4();
void func_020244a8();
s32 func_02024568();
void func_02024520();
s64 func_020245e4();
s32 _ll_sto_f();
s64 _ll_sfrom_f();
void func_02024590();
s32 func_02024660();
void func_02024618();
s32 func_02029500(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s64 temp_ret;
    s64 temp_ret_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 == 0) {
        return 0;
    }
    switch (M2C_FIELD(arg0, u16 *, 4)) {
    case 0:
        func_02024438(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u16 *, 6), _ffix(_fmul(arg1, _fflt(func_02024480(temp_r0, (s32) M2C_FIELD(arg0, u16 *, 6))))));
        break;
    case 1:
        func_020244a8(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u16 *, 6), _ffix(_fmul(arg1, _fflt(func_020244f4(temp_r0, (s32) M2C_FIELD(arg0, u16 *, 6))))));
        break;
    case 2:
        func_02024520(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u16 *, 6), _ffix(_fmul(arg1, _fflt(func_02024568(temp_r0, (s32) M2C_FIELD(arg0, u16 *, 6))))));
        break;
    case 3:
        temp_ret = func_020245e4(temp_r0, (s32) M2C_FIELD(arg0, u16 *, 6));
        temp_ret_2 = _ll_sfrom_f(_fmul(arg1, _ll_sto_f(temp_ret)));
        func_02024590(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u16 *, 6), temp_ret_2);
        break;
    case 4:
        func_02024618(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u16 *, 6), _fmul(arg1, func_02024660(temp_r0, (s32) M2C_FIELD(arg0, u16 *, 6))));
        break;
    default:
        return 0;
    }
    return 1;
}
