#include "m2c.h"

s32 func_020997d0();
s32 func_0208c2ec();
void func_020b7150(void *arg0, void *arg1, s16 arg2) {
    s16 temp_r0_3;
    s32 temp_r0;
    u8 temp_r0_2;
    void *temp_r1;
    s32 var_r4;
    s32 var_r5;
    s16 var_r6;
    s32 var_r7;

    var_r4  = 0x140;
    var_r5  = 6;
    var_r6  = 0;
    temp_r0 = func_020997d0();
    temp_r1 = M2C_FIELD(arg0, void **, 0x38);
    if (temp_r1 == 0) {
        return;
    }
    temp_r0_2 = M2C_FIELD(arg1, u8 *, 0x27);
    if (temp_r0 != 0) {
        var_r5 = -6;
        var_r4 = -0x40;
        var_r6 = 0x1E0;
    }
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            var_r7 = 0;
            M2C_FIELD(arg1, s16 *, 0x14) += var_r5;
            temp_r0_3 = M2C_FIELD(arg1, s16 *, 0x14);
            if (var_r5 > 0) {
                if ((s32) temp_r0_3 >= var_r4) {
                    var_r7 = 1;
                }
            } else if ((s32) temp_r0_3 <= var_r4) {
                var_r7 = 1;
            }
            if ((u32) M2C_FIELD(temp_r1, u16 *, 0x2A6) < 0x5AU) {
                M2C_FIELD(arg1, s16 *, 0x16) = (s16) (var_r6 + func_0208c2ec(4));
            }
            if (var_r7 == 0) {
                return;
            }
            M2C_FIELD(arg1, u8 *, 0x27) += 1;
        case 1:
            M2C_FIELD(arg1, s32 *, 4)    = 0x1800;
            M2C_FIELD(arg1, s16 *, 0x14) = arg2;
            M2C_FIELD(arg1, s16 *, 0x16) = var_r6;
            M2C_FIELD(arg1, u8 *, 0x27)  = 0U;
            return;
    }
}
