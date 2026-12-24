/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021374();                                /* extern */
s32 func_020229c8();                          /* extern */
extern s32 data_027e02d0;

s32 func_02043a3c(void *arg0) {
    if (func_02021374() != 0) {
        return 1;
    }
    if (func_020229c8(arg0) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x40) == 0) {
        if (!((M2C_FIELD(arg0, u8 *, 0x43) + data_027e02d0) & 1)) {
            return 0;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
