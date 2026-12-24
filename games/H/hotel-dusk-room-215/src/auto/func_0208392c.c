#include "m2c.h"

s32 func_ov000_01ffadc4();
s32 func_020c2658();
void func_020c05bc();
void func_020c0458();
void func_020c03e8();
s32 func_0208392c(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_r1_2;
    s16 temp_r2;
    s32 temp_r0;
    s32 var_r6;
    u32 temp_r0_3;
    void *temp_r1;
    void *temp_r5;

    temp_r0 = func_ov000_01ffadc4(arg0 + 0x30, arg1, arg2);
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r5   = M2C_FIELD(temp_r0, void **, 0);
    var_r6    = 0;
    temp_r1   = M2C_FIELD(temp_r5, void **, 4);
    temp_r2   = M2C_FIELD(temp_r1, s16 *, 0x10);
    temp_r1_2 = M2C_FIELD(temp_r1, s16 *, 0x12);
    if (M2C_FIELD(temp_r1, u16 *, 0x18) == 1) {
        var_r6 = temp_r2 * temp_r1_2;
    } else if (M2C_FIELD(temp_r1, u16 *, 0x18) == 3) {
        var_r6 = temp_r2 * temp_r1_2;
    } else if (M2C_FIELD(temp_r1, u16 *, 0x18) == 4) {
        var_r6 = temp_r2 * temp_r1_2;
    } else if (M2C_FIELD(temp_r1, u16 *, 0x18) == 5) {
        temp_r0_3 = temp_r2 * temp_r1_2;
        var_r6    = (s32) (temp_r0_3 + (temp_r0_3 >> 0x1F)) >> 1;
    } else if (M2C_FIELD(temp_r1, u16 *, 0x18) == 2) {
        var_r6 = temp_r2 * temp_r1_2;
    }
    func_020c2658(M2C_FIELD(temp_r5, s32 *, 8), var_r6);
    func_020c05bc();
    func_020c0458(M2C_FIELD(temp_r5, s32 *, 8), M2C_FIELD(temp_r0, s32 *, 4), (s32) ((u32) var_r6 >> 1));
    func_020c03e8();
    return 1;
}
