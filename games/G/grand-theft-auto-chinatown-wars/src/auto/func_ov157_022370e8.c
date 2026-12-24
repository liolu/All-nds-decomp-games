/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203798c();                             /* extern */
M2C_UNK func_0208d260();                            /* extern */
M2C_UNK func_0208d708();                    /* extern */
M2C_UNK func_020aba0c();                            /* extern */
extern M2C_UNK data_021e275c;
extern s32 data_027e06f8;

void func_ov157_022370e8(void *arg0) {
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0xA0) == 1) {
        M2C_FIELD(&data_021e275c, s8 *, 0x12) = 1;
        M2C_FIELD(arg0, s8 *, 0x325)          = 1;
        temp_r5                               = data_027e06f8;
        if (func_0203798c(temp_r5) != 0) {
            func_0208d708(temp_r5, M2C_FIELD(arg0, s32 *, 0x9C));
            func_020aba0c();
            func_0208d260();
        }
    }
}
