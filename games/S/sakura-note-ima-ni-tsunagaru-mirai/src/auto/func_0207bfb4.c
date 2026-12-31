/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0203dfb4();
s32 func_0203c76c();
void func_0203ebdc();
void func_0203ed50();
s32 func_0207bf80();
s32 func_0206f5b0();
extern M2C_UNK data_021bca48;

void func_0207bfb4(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0x41C) == -1) {
        M2C_FIELD(arg0, s32 *, 0x41C) = func_0203dfb4(&data_021bca48, 0, -1, 0x1066, 0x1064, 0x1065, 0x1068);
        if (M2C_FIELD(arg0, s32 *, 0x41C) >= 0) {
            temp_r0_2 = func_0203c76c(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x41C));
            func_0203ebdc(temp_r0_2, 0x80000, 0x60000);
            func_0203ed50(temp_r0_2, 0x4268);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x420) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x420) = func_0206f5b0(func_0207bf80(arg0, arg1), 0x30, 0x80380);
}
