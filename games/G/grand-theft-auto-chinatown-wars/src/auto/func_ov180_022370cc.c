/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203798c();                             /* extern */
M2C_UNK func_0208d260();                            /* extern */
M2C_UNK func_0208d708();                    /* extern */
M2C_UNK func_020aba0c();                            /* extern */
M2C_UNK func_ov180_0223710c();                      /* extern */
extern s32 data_027e06f8;

void func_ov180_022370cc(void *arg0) {
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0xA7) == 0) {
        M2C_FIELD(arg0, u8 *, 0xA7) = 1U;
        func_ov180_0223710c(arg0);
        temp_r5 = data_027e06f8;
        if (func_0203798c(temp_r5) != 0) {
            func_0208d708(temp_r5, M2C_FIELD(arg0, s32 *, 0x9C));
            func_020aba0c();
            func_0208d260();
        }
    }
}
