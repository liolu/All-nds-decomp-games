/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02024480(s32 arg0, s32 arg1);
s32 func_01ffe80c(s32 arg0);
s32 _s32_div_f(s32 arg0, s32 arg1);
void func_02024438(s32 arg0, s32 arg1, s32 arg2);
s32 func_020244f4(s32 arg0, s32 arg1);
void func_020244a8(s32 arg0, s32 arg1, s32 arg2);
s32 func_02024568(s32 arg0, s32 arg1);
void func_02024520(s32 arg0, s32 arg1, s32 arg2);
s64 func_020245e4(s32 arg0, s32 arg1);
void func_02024590(s32 arg0, s32 arg1, s64 arg2);
s32 func_02024660(s32 arg0, s32 arg1);
s32 _fflt(s32 arg0);
s32 _fdiv(s32 arg0, s32 arg1);
void func_02024618(s32 arg0, s32 arg1, s32 arg2);
s32 _s32_div_f(s32 arg0, s32 arg1);

s32 func_02029dac(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 == 0) {
        return 0;
    }
    switch (M2C_FIELD(arg0, u16 *, 4)) {
    case 0:
        temp_r6 = func_02024480(temp_r0, M2C_FIELD(arg0, u16 *, 6));
        temp_r1 = (s8) func_01ffe80c(arg1);
        func_02024438(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 6), (s8) _s32_div_f(temp_r6, temp_r1));
        break;
    case 1:
        temp_r6 = func_020244f4(temp_r0, M2C_FIELD(arg0, u16 *, 6));
        temp_r1 = (s16) func_01ffe80c(arg1);
        func_020244a8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 6), (s16) _s32_div_f(temp_r6, temp_r1));
        break;
    case 2:
        temp_r6 = func_02024568(temp_r0, M2C_FIELD(arg0, u16 *, 6));
        func_02024520(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 6), _s32_div_f(temp_r6, func_01ffe80c(arg1)));
        break;
    case 3:
        func_02024590(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 6),
                      func_020245e4(temp_r0, M2C_FIELD(arg0, u16 *, 6)) / (s64) func_01ffe80c(arg1));
        break;
    case 4:
        temp_r6 = func_02024660(temp_r0, M2C_FIELD(arg0, u16 *, 6));
        func_02024618(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 6), _fdiv(temp_r6, _fflt(func_01ffe80c(arg1))));
        break;
    default:
        return 0;
    }
    return 1;
}
