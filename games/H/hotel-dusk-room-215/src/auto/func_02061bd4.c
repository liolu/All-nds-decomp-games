#include "m2c.h"

void func_0209b1d8();
void func_02058928();
void func_0204cd34();
void func_0204c924();
void func_02004f60();
void func_020b4a30();
void func_02004f30();
void func_020c30dc();
extern M2C_UNK data_020fd8fc;
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020ff87c;

s32 func_02061bd4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    func_0209b1d8(&data_020fd8fc, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_r0 != 0) {
        func_02058928(temp_r0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x118) != 0) && (M2C_FIELD(arg0, s16 *, 0x176) == 0)) {
        func_0204cd34(&data_020ff87c);
        func_0204c924(&data_020ff87c);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0_2, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0_2);
    }
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    func_02004f60(M2C_FIELD(arg0, s32 *, 0x120));
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    temp_r5                       = M2C_FIELD(arg0, s32 *, 0x11C);
    if (temp_r5 != 0) {
        func_020b4a30(temp_r5);
        func_02004f30(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    func_020c30dc();
    M2C_FIELD(&data_020fddd4, s8 *, 0x1D8) = 1;
    return 1;
}
