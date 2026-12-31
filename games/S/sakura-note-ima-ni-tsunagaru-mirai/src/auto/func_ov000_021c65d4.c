#include "m2c.h"

s32 func_0202ec9c();
s32 func_02009348();
void func_0203ec00();
void func_0203ec68();
void func_0203ea8c();
void func_0203ec40();
void func_0202ee88();
extern M2C_UNK data_020b0580;

s32 func_ov000_021c65d4(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x90);
    var_r4 = 0;
    switch (temp_r0) {                              /* irregular */
    case 0:
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x40);
        if (temp_r1 != -1) {
            M2C_FIELD(arg0, s32 *, 0x60) = func_0202ec9c(&data_020b0580, temp_r1, M2C_FIELD(arg0, s32 *, 0x44), 0x7F, 0);
        }
        M2C_FIELD(arg0, s32 *, 0xD0) = func_02009348(0x1000, M2C_FIELD(arg0, u16 *, 0x164) << 0xC);
        func_0203ec00(M2C_FIELD(arg0, s32 *, 0x20), 0x18);
        func_0203ec68(M2C_FIELD(arg0, s32 *, 0x20), 0, 0);
        func_0203ea8c(M2C_FIELD(arg0, s32 *, 0x20));
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        M2C_FIELD(arg0, u16 *, 0x94) = 0U;
        M2C_FIELD(arg0, s32 *, 0x90) = 2;
        break;
    case 2:
        M2C_FIELD(arg0, u16 *, 0xC6) = (u16) (M2C_FIELD(arg0, u16 *, 0xC6) + 0x01000000);
        func_0203ec40(M2C_FIELD(arg0, s32 *, 0x20), (s32) M2C_FIELD(arg0, u16 *, 0xC6));
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xCC);
        func_0203ec68(M2C_FIELD(arg0, s32 *, 0x20), temp_r1_2, temp_r1_2);
        M2C_FIELD(arg0, s32 *, 0xCC) = (s32) (M2C_FIELD(arg0, s32 *, 0xCC) + 0x44);
        M2C_FIELD(arg0, u16 *, 0x94) = (u16) (M2C_FIELD(arg0, u16 *, 0x94) + 1);
        if ((u32) M2C_FIELD(arg0, u16 *, 0x94) > 0x3CU) {
            func_0203ec68(M2C_FIELD(arg0, s32 *, 0x20), 0x1000, 0x1000);
            M2C_FIELD(arg0, s32 *, 0x90) = 4;
        }
        break;
    case 4:
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) & ~1) | 1);
        temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x60);
        if (temp_r1_3 != 0) {
            func_0202ee88(&data_020b0580, temp_r1_3);
        }
        var_r4 = 1;
        break;
    }
    return var_r4;
}
