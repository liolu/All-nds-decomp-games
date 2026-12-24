/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203798c();                             /* extern */
u32 func_02052f40();                       /* extern */
M2C_UNK func_0208d708();                    /* extern */
void *func_020aba0c();                              /* extern */
extern M2C_UNK data_021e1a3c;
extern s32 data_027e06f8;

s32 func_020ab9c4(void) {
    s32 temp_r4;

    if (func_02052f40(&data_021e1a3c) < 0x2DU) {
        return 0;
    }
    temp_r4 = data_027e06f8;
    if (func_0203798c(temp_r4) != 0) {
        func_0208d708(temp_r4, func_02052f40(&data_021e1a3c));
        if (M2C_FIELD(func_020aba0c(), s32 *, 0x44) == 2) {
            return 1;
        }
    }
    return 0;
}
