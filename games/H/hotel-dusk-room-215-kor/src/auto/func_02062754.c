#include "m2c.h"

void func_0209cc84();
void func_02059280();
void func_0204d630();
void func_0204d220();
void func_02004f38();
void func_020b61bc();
void func_02004f08();
void func_020c2ec4();
extern M2C_UNK data_020fdd3c;
extern M2C_UNK data_020fe218;
extern M2C_UNK data_020ffcc0;

s32 func_02062754(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    func_0209cc84(&data_020fdd3c, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_r0 != 0) {
        func_02059280(temp_r0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x118) != 0) && (M2C_FIELD(arg0, s16 *, 0x176) == 0)) {
        func_0204d630(&data_020ffcc0);
        func_0204d220(&data_020ffcc0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0_2, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0_2);
    }
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x120));
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    temp_r5                       = M2C_FIELD(arg0, s32 *, 0x11C);
    if (temp_r5 != 0) {
        func_020b61bc(temp_r5);
        func_02004f08(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    func_020c2ec4();
    M2C_FIELD(&data_020fe218, s8 *, 0x1D8) = 1;
    return 1;
}
