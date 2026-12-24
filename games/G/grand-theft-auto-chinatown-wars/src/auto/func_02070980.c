/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020db35c();
void func_02070d8c();
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
void func_02070980(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r7;
    u32 var_r6;
    void *var_r4;
    void *var_r5;
    sp0 = arg0;
    if ((*((s32 *) (((s8 *) arg0) + 0x10))) != 0) {
        temp_r7 = func_020db35c((*((M2C_UNK *) (((s8 *) (&data_027e06f8)) + (data_027e06f4 * 4)))) + 0x298);
        var_r4  = sp0;
        var_r6  = 0;
        var_r5  = var_r4 + 0x14;
        do {
            if ((*((u8 *) (((s8 *) var_r4) + 0x20))) != 0) {
                func_02070d8c((s32) var_r5, 1, 0, temp_r7);
            }
            var_r6 += 1;
            var_r4 += 0x14;
            var_r5 += 0x14;
        } while (var_r6 < 6U);
        *((s32 *) (((s8 *) sp0) + 0x10)) = 4;
    }
}
