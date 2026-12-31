/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0206f5b0();
s32 func_0203dfb4();
s32 func_0203c76c();
void func_0203ebdc();
void func_0203ed50();
s32 func_0203ec98();
extern M2C_UNK data_021bca48;

void func_02081f8c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r4;

    if (arg4 & 1) {
        var_r4 = 2;
    } else {
        var_r4 = 1;
    }
    M2C_FIELD(arg1, s32 *, 0) = func_0206f5b0(arg2, arg3, arg4 | 0x40000);
    if (arg5 == 0) {
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 4) == -1) {
        M2C_FIELD(arg1, s32 *, 4) = func_0203dfb4(&data_021bca48, var_r4, -1, 0x1066, 0x1064, 0x1067, 0x1068);
        if (M2C_FIELD(arg1, s32 *, 4) >= 0) {
            temp_r0_2 = func_0203c76c(&data_021bca48, M2C_FIELD(arg1, s32 *, 4));
            func_0203ebdc(temp_r0_2, 0x80000, 0x60000);
            func_0203ed50(temp_r0_2, 0x4268);
            func_0203ec98(temp_r0_2, 1);
        }
    }
    if (M2C_FIELD(arg1, s32 *, 8) != -1) {
        return;
    }
    M2C_FIELD(arg1, s32 *, 8) = func_0203dfb4(&data_021bca48, var_r4, -1, 0xFA2, 0xFA0, 0xFA3, 0xFA4);
    if (M2C_FIELD(arg1, s32 *, 8) < 0) {
        return;
    }
    temp_r0_4 = func_0203c76c(&data_021bca48, M2C_FIELD(arg1, s32 *, 8));
    func_0203ebdc(temp_r0_4, 0xE0000, 0x9C000);
    func_0203ed50(temp_r0_4, 0x4650);
    func_0203ec98(temp_r0_4, 1);
}
