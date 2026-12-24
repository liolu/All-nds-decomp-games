/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffa838();
void func_02020ce0();
extern M2C_UNK data_021def20;

void func_02020424(void *arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    u8 temp_r0;
    u8 temp_r3;
    void *temp_r0_2;

    temp_r3 = M2C_FIELD(arg0, u8 *, 1);
    var_r5  = temp_r3 - arg1;
    if (var_r5 < 0) {
        var_r5 = 0;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0);
    temp_r2 = temp_r0 - arg1;
    sp4     = temp_r2;
    if (temp_r2 < 0) {
        sp4 = 0;
    }
    temp_r2_2 = arg1 + temp_r3;
    sp0       = temp_r2_2;
    if (temp_r2_2 >= 0x8C) {
        sp0 = 0x8B;
    }
    var_r6 = arg1 + temp_r0;
    if (var_r6 >= 0x64) {
        var_r6 = 0x63;
    }
    if (var_r5 <= sp0) {
        do {
            var_r4 = sp4;
            if (var_r4 <= var_r6) {
                do {
                    M2C_FIELD((void *) func_01ffa838((s32) &data_021def20, var_r5, var_r4), s8 *, 0xB9) = 0;
                    temp_r0_2                     = (void *) func_01ffa838((s32) &data_021def20, var_r5, var_r4);
                    M2C_FIELD(temp_r0_2, u8 *, 8) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 8) - 1);
                    if (M2C_FIELD(temp_r0_2, u8 *, 8) == 0) {
                        func_02020ce0((s32) temp_r0_2);
                    }
                    var_r4 += 1;
                } while (var_r4 <= var_r6);
            }
            var_r5 += 1;
        } while (var_r5 <= sp0);
    }
}
