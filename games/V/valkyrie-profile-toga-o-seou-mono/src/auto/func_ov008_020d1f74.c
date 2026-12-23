/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"
typedef struct {
    u16 f0, f1, f2, f3;
} SC1;

void func_ov008_020d1f74(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r4_2;
    u16 temp_lr;
    u32 var_r2;
    u32 var_r5;

    var_r2 = 0;
    do {
        temp_r4 = (var_r2 * 0xA) + arg0;
        if (arg1 == M2C_FIELD(temp_r4, u16 *, 0x22)) {
            M2C_FIELD(temp_r4, u16 *, 0x22) = 0U;
            M2C_FIELD(temp_r4, s16 *, 0x2A) = 0;
            M2C_FIELD(temp_r4, s16 *, 0x28) = 0;
            M2C_FIELD(temp_r4, s16 *, 0x26) = 0;
            M2C_FIELD(temp_r4, s16 *, 0x24) = 0;
            var_r5                          = var_r2;
            M2C_FIELD(arg0, u8 *, 0x20)     = (u8) (M2C_FIELD(arg0, u8 *, 0x20) - 1);
            if (var_r2 < 0x27U) {
                do {
                    temp_r4_2                         = (var_r5 * 0xA) + arg0;
                    temp_lr                           = M2C_FIELD(temp_r4_2, u16 *, 0x2C);
                    var_r5                            = (u32) (u8) (var_r5 + 1);
                    M2C_FIELD(temp_r4_2, u16 *, 0x22) = temp_lr;
                    *(SC1 *) ((u8 *) temp_r4_2 + 36)  = *(SC1 *) ((u8 *) temp_r4_2 + 46);
                } while (var_r5 < 0x27U);
            }
        }
        var_r2 = (u32) (u8) (var_r2 + 1);
    } while (var_r2 < 0x28U);
}
