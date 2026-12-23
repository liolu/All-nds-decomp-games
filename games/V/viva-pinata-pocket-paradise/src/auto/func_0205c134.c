/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9028();            /* extern */
s32 func_01ff9038();                     /* extern */
s32 func_020189e4();                          /* extern */
M2C_UNK func_020192f0();       /* extern */
s32 func_0201959c();           /* extern */
s32 func_0201eae8();                          /* extern */
s32 func_02076efc();                                /* extern */

void func_0205c134(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if ((func_02076efc() != 0) || !(8 & M2C_FIELD(arg0, u8 *, 0x50))) {
        temp_r0 = func_020189e4(arg0);
        if ((temp_r0 != 1) && (temp_r0 != 3) && ((func_01ff9038(arg0, 0x1C) != 0) || (func_0201eae8(arg0) == 0))) {
            func_01ff9028(arg0, 0xA, 0);
            temp_r0_2 = func_0201959c(arg0, 0, 1, 0);
            if (temp_r0_2 != 0) {
                func_020192f0(arg0, temp_r0_2, M2C_FIELD(arg0, s32 *, 0x230), 0);
            }
            func_01ff9028(arg0, 0x1C, 0);
        }
    }
}
