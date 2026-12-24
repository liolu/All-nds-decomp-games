/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200843c();                             /* extern */
s32 func_0203798c();                             /* extern */
M2C_UNK func_0208d260();                            /* extern */
M2C_UNK func_0208d708();                    /* extern */
M2C_UNK func_020aba0c();                            /* extern */
extern s32 data_027e06f8;

void func_ov170_02237fec(void *arg0) {
    s32 temp_r4;

    temp_r4 = data_027e06f8;
    if ((M2C_FIELD(arg0, u8 *, 0xA8) == 0) && (func_0200843c(temp_r4 + 0xEAC) == 0)) {
        M2C_FIELD(arg0, u8 *, 0xA8) = 1U;
        M2C_FIELD(arg0, s8 *, 0xA9) = 1;
        if (func_0203798c(temp_r4) != 0) {
            func_0208d708(temp_r4, M2C_FIELD(arg0, s32 *, 0x9C));
            func_020aba0c();
            func_0208d260();
        }
    }
}
