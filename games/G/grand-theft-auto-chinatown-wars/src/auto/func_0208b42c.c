/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02033110(); /* extern */
s32 func_020ea0f0();                             /* extern */
s32 func_020ea148();                             /* extern */
M2C_UNK func_020eba1c();            /* extern */

void func_0208b42c(void *arg0, void **arg1, s32 arg2) {
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r1;
    void *temp_r7;

    temp_r4 = *M2C_FIELD(arg0, s32 **, 0x2C);
    if (arg2 == 0) {
        temp_r7 = *arg1;
        if (temp_r4 != *M2C_FIELD(temp_r7, s32 **, 0x19C)) {
            sp8     = func_020ea0f0(temp_r4);
            temp_r0 = func_020ea148(temp_r4);
            if (((u32) (M2C_FIELD(temp_r7, s32 *, 0x44) << 0x1E) >> 0x1F) != 0) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            temp_r0_2 = func_02033110(0, 1, temp_r7, sp8, temp_r0, var_r1);
            if (temp_r0_2 == 3) {
                func_020eba1c(temp_r4, temp_r0_2, *arg1);
                M2C_FIELD(arg0, s8 *, 0x44) = 1;
            }
        }
    }
}
