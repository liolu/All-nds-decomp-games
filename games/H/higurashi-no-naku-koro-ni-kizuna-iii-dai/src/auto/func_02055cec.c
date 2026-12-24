#include "m2c.h"

void func_02055bd4();
s32 func_02055634();
s32 func_02055bb0();
s32 func_02055320();
s32 func_02055260();
s32 func_02055cec(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    u8 temp_r2;
    void **temp_r0;
    s32 temp_r1;
    s32 var_r7;

    var_r7  = arg1;
    temp_r2 = M2C_FIELD(var_r7, u8 *, 0xD);
    temp_r4 = M2C_FIELD(var_r7, s32 *, 8);
    if (temp_r2 == 2) {
        func_02055bd4(arg0, arg1);
        return temp_r4;
    }
    if (temp_r2 == 1) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - func_02055634(var_r7));
        if (func_02055bb0(var_r7) == 1) {
            temp_r5 = M2C_FIELD(var_r7, s32 *, 4);
            temp_r6 = temp_r5 + func_02055634(temp_r5);
        loop_5:
            temp_r1 = M2C_FIELD(var_r7, void **, 0);
            if ((temp_r1 != 0) && (M2C_FIELD(temp_r1, u8 *, 0xC) != 1)) {
                var_r7 = temp_r1;
                goto loop_5;
            }
            M2C_FIELD(var_r7, s8 *, 0xC)   = 0;
            M2C_FIELD(var_r7, s8 *, 0xD)   = 0;
            M2C_FIELD(var_r7, s16 *, 0xE)  = (s16) func_02055320(var_r7, 0);
            M2C_FIELD(var_r7, s16 *, 0x10) = 0;
            M2C_FIELD(var_r7, s32 *, 0x14) = 0;
            M2C_FIELD(var_r7, s32 *, 8)    = (s32) ((temp_r6 - var_r7) - func_02055260(var_r7));
            temp_r0                        = M2C_FIELD(temp_r5, void ***, 4);
            M2C_FIELD(var_r7, void ***, 4) = temp_r0;
            if (temp_r0 != 0) {
                *temp_r0 = var_r7;
            } else {
                M2C_FIELD(arg0, void **, 0x14) = var_r7;
            }
        } else {
            M2C_FIELD(var_r7, s8 *, 0xC) = 0;
            if (M2C_FIELD(var_r7, s32 *, 4) == 0) {
                M2C_FIELD(var_r7, u8 *, 0xD)   = 0U;
                M2C_FIELD(var_r7, s32 *, 0x14) = 0;
            }
        }
        return temp_r4;
    }
    return -1;
}
