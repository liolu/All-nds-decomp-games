#include "m2c.h"

s32 func_0203ec98();
void func_0203ec00();
void func_0203ec68();
void func_0203ea8c();
s32 func_0202ec9c();
void func_0202ee88();
extern M2C_UNK data_020b0580;

s32 func_ov000_021c6e88(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    u16 temp_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x90);
    var_r4 = 0;
    switch (temp_r0) {                              /* irregular */
    case 0:
        func_0203ec98(M2C_FIELD(arg0, s32 *, 0x20), 3);
        func_0203ec00(M2C_FIELD(arg0, s32 *, 0x20), 0x14);
        func_0203ec68(M2C_FIELD(arg0, s32 *, 0x20), 0x1800, 0x1800);
        func_0203ea8c(M2C_FIELD(arg0, s32 *, 0x20));
        M2C_FIELD(arg0, s32 *, 0x60) = func_0202ec9c(&data_020b0580, 0x13, 6, 0x7F, 0);
        M2C_FIELD(arg0, s16 *, 0x8E) = 0xB;
        M2C_FIELD(arg0, u16 *, 0x94) = 0U;
        M2C_FIELD(arg0, s32 *, 0x90) = 1;
        break;
    case 1:
        temp_r1 = M2C_FIELD(arg0, u16 *, 0x94);
        M2C_FIELD(arg0, u16 *, 0x94) = (u16) (temp_r1 + 1);
        if ((u32) temp_r1 > 0x28U) {
            func_0202ee88(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x60));
            var_r4 = 1;
        }
        break;
    }
    return var_r4;
}
