/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203798c();                             /* extern */
M2C_UNK func_0208d260();                            /* extern */
M2C_UNK func_0208d708();                    /* extern */
void *func_020aba0c();                              /* extern */
extern s32 data_027e06f8;

void func_ov169_02235478(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, s8 *, 0xA2) = 1;
    M2C_FIELD(arg0, s8 *, 0xA3) = 1;
    temp_r5                     = data_027e06f8;
    if (func_0203798c(temp_r5) != 0) {
        func_0208d708(temp_r5, M2C_FIELD(arg0, s32 *, 0x9C));
        M2C_FIELD(func_020aba0c(), s32 *, 0x44) = 1;
        func_0208d260();
    }
}
