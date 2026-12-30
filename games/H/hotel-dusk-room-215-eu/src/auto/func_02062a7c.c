#include "m2c.h"

void func_0209cd1c();
void func_020595dc();
void func_0204d99c();
void func_0204d58c();
void func_02004ff4();
void func_020b6a0c();
void func_02004fc4();
void func_020c5208();
extern M2C_UNK data_02100ddc;
extern M2C_UNK data_021012b4;
extern M2C_UNK data_02102d5c;

s32 func_02062a7c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    func_0209cd1c(&data_02100ddc, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_r0 != 0) {
        func_020595dc(temp_r0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x118) != 0) && (M2C_FIELD(arg0, s16 *, 0x176) == 0)) {
        func_0204d99c(&data_02102d5c);
        func_0204d58c(&data_02102d5c);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0_2, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0_2);
    }
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    func_02004ff4(M2C_FIELD(arg0, s32 *, 0x120));
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    temp_r5                       = M2C_FIELD(arg0, s32 *, 0x11C);
    if (temp_r5 != 0) {
        func_020b6a0c(temp_r5);
        func_02004fc4(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    func_020c5208();
    M2C_FIELD(&data_021012b4, s8 *, 0x1D8) = 1;
    return 1;
}
