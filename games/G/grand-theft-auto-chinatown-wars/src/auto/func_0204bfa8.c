/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021374();                                /* extern */
extern s32 data_027e02d0;

s32 func_0204bfa8(void *arg0) {
    if (func_02021374() != 0) {
        return 1;
    }
    if (!(3 & (M2C_FIELD(arg0, u8 *, 0x43) + data_027e02d0))) {
        return 1;
    }
    return 0;
}
