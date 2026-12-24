/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02019178();                                /* extern */
s8 func_02019324();                                 /* extern */
M2C_UNK func_02019478();                /* extern */
M2C_UNK func_02019d34();                      /* extern */
u16 func_0213d4ec();                                /* extern */

void func_0201a1b0(void *arg0) {
    M2C_UNK (*temp_r1)(s32);
    s8 temp_r4;

    if (func_02019178() == 7) {
        temp_r4                      = func_02019324();
        M2C_FIELD(arg0, u16 *, 0x34) = func_0213d4ec();
        func_02019d34(arg0);
        M2C_FIELD(arg0, s8 *, 0x36) = temp_r4;
        func_02019478(4, M2C_FIELD(arg0, u16 *, 0x34), temp_r4);
        M2C_FIELD(arg0, s32 *, 8) = 4;
        temp_r1                   = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x8B8);
        if (temp_r1 != NULL) {
            temp_r1(M2C_FIELD(arg0, s32 *, 0x8BC));
        }
    }
}
