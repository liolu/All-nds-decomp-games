/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_01ffe80c();
void func_02024438();
void func_020244a8();
void func_02024520();
void func_02024590();
s32 _fflt();
void func_02024618();
void func_02024688();
s32 func_0202985c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    u16 temp_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, u16 *, 4);
    switch (temp_r1) {
    case 0:
        func_02024438(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u16 *, 6), (s32) (s8) func_01ffe80c(arg1));
        break;
    case 1:
        func_020244a8(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u16 *, 6), (s32) (s16) func_01ffe80c(arg1));
        break;
    case 2:
        func_02024520(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u16 *, 6), func_01ffe80c(arg1));
        break;
    case 3:
        temp_r0_2 = func_01ffe80c(arg1);
        func_02024590(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u16 *, 6), temp_r0_2, temp_r0_2 >> 0x1F);
        break;
    case 4:
        func_02024618(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u16 *, 6), _fflt(func_01ffe80c(arg1)));
        break;
    case 5:
        func_02024688(temp_r0, (s32) M2C_FIELD(arg0, u16 *, 6), arg1);
        break;
    default:
        return 0;
    }
    return 1;
}
