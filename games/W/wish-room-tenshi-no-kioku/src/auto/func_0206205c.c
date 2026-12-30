#include "m2c.h"

void func_0209b1e0();
void func_02058da8();
void func_0204d1d0();
void func_0204cdc0();
void func_02004f48();
void func_020b4d5c();
void func_02004f18();
void func_020c33c8();
extern M2C_UNK data_020fddfc;
extern M2C_UNK data_020fe2d4;
extern M2C_UNK data_020ffd7c;

s32 func_0206205c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    func_0209b1e0(&data_020fddfc, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_r0 != 0) {
        func_02058da8(temp_r0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x118) != 0) && (M2C_FIELD(arg0, s16 *, 0x176) == 0)) {
        func_0204d1d0(&data_020ffd7c);
        func_0204cdc0(&data_020ffd7c);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0_2, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0_2);
    }
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    func_02004f48(M2C_FIELD(arg0, s32 *, 0x120));
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    temp_r5                       = M2C_FIELD(arg0, s32 *, 0x11C);
    if (temp_r5 != 0) {
        func_020b4d5c(temp_r5);
        func_02004f18(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    func_020c33c8();
    M2C_FIELD(&data_020fe2d4, s8 *, 0x1D8) = 1;
    return 1;
}
