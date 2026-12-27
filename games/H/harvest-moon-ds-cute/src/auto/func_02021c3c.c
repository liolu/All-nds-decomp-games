#include "engine.h"
#include "m2c.h"

M2C_UNK func_02022200(M2C_UNK, M2C_UNK);
u16 func_02022224(s32, s32);
s32 func_0209b694(s16 *);
void func_02119ce8(M2C_UNK, M2C_UNK, s32, u32, u8);

s32 func_02021c3c(s32 arg0, s32 arg1) {
    s16 *temp_r5;
    s32 temp_r6;
    s32 var_r1;
    s32 var_r1_2;

    temp_r5 = arg0 + 0x2884 + (arg1 * 8);
    if ((M2C_FIELD(temp_r5, u8 *, 4) != 0) && (func_0209b694(temp_r5) == 0)) {
        if (M2C_FIELD(temp_r5, u8 *, 6) == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        temp_r6 = func_02022200(arg1, var_r1);
        if (M2C_FIELD(temp_r5, u8 *, 6) == 0) {
            var_r1_2 = 1;
        } else {
            var_r1_2 = 0;
        }
        func_02119ce8((s32) M2C_FIELD(temp_r5, s16 *, 0), (s32) M2C_FIELD(temp_r5, s8 *, 2), temp_r6,
                      (u32) func_02022224(arg1, var_r1_2), 0U);
        return 1;
    }
    return 0;
}
