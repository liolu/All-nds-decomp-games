/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020e31c4();                      /* extern */
void *func_020e33e0();                      /* extern */
M2C_UNK func_020eb720();                      /* extern */
s32 func_020ecc20();                                /* extern */
M2C_UNK func_020ecc34();                         /* extern */

void func_020e34f4(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    void *var_r5;

    var_r5  = arg0;
    temp_r6 = M2C_FIELD(var_r5, s32 *, 8);
    if (var_r5 != NULL) {
    loop_2:
        temp_r4                       = func_020ecc20();
        temp_r0                       = 0x40 | M2C_FIELD(var_r5, s32 *, 0xC);
        M2C_FIELD(var_r5, s32 *, 0xC) = temp_r0;
        if (temp_r0 & 4) {
            func_020eb720(var_r5 + 0x18);
            var_r5 = NULL;
        }
        func_020ecc34(temp_r4);
        if ((var_r5 != NULL) && (func_020e31c4(var_r5, (u8) ((u32) M2C_FIELD(var_r5, u32 *, 0xC) >> 8)) != 0x100)) {
            var_r5 = func_020e33e0(temp_r6, 1);
            if (var_r5 != NULL) {
                goto loop_2;
            }
        }
    }
}
