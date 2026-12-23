/* compiler: 2.0/sp1p5 -flag no-opt_arithtransformation */
#include "m2c.h"

s32 func_0201d7e4(s32, s32);                        /* extern */
M2C_UNK func_0203a84c(M2C_UNK *);                   /* extern */
s32 func_0203bd8c(s32);                             /* extern */
s32 func_0203be50(s32);                             /* extern */
s32 func_0203be7c(s32);                             /* extern */
extern M2C_UNK data_0209a040;

void func_0203da78(void *arg0, s8 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r8;
    s32 var_r4;
    void **temp_r0;

    if (arg0 == NULL) {
        func_0203a84c(&data_0209a040);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x14);
    if (temp_r0 == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = M2C_FIELD(*temp_r0, s32(**)(void **, M2C_UNK), 0x24)(temp_r0, 1);
    }
    if (M2C_FIELD(arg0, s8 *, 2) != 4) {
        if ((M2C_FIELD(arg0, s8 *, 0x6C) == 1) && (arg1 == 0)) {
            temp_r5   = var_r4 + func_0203bd8c(M2C_FIELD(arg0, s32 *, 4));
            temp_r1   = func_0203be50(M2C_FIELD(arg0, s32 *, 4)) + 0x7FF;
            temp_r4   = (s32) (temp_r1 + ((u32) (temp_r1 >> 0xA) >> 0x15)) >> 0xB;
            temp_r1_2 = func_0203be7c(M2C_FIELD(arg0, s32 *, 4)) + 0x7FF;
            temp_r8   = (((s32) (temp_r1_2 + ((u32) (temp_r1_2 >> 0xA) >> 0x15)) >> 0xB) << 0xB) - (temp_r4 << 0xB);
            if (temp_r8 <= 0) {
                M2C_FIELD(arg0, s32 *, 0xC0) = 0;
            } else {
                M2C_FIELD(arg0, s32 *, 0xC0) =
                    (s32) ((temp_r8 * func_0201d7e4(temp_r5 - (temp_r4 << 0xB), temp_r8)) + (temp_r4 << 0xB));
            }
        }
    }
    M2C_FIELD(arg0, s8 *, 0x6C) = arg1;
}
