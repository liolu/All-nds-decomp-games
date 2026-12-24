/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02052f40();                       /* extern */
extern M2C_UNK data_021e1a3c;

s32 func_020abb1c(void) {
    if (func_02052f40(&data_021e1a3c) >= 0x2DU) {
        return 1;
    }
    return 0;
}
