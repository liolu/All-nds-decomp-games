/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020cd8a8;

s32 func_0207e318(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
    if (arg1 != NULL) {
        *arg1 = 0;
    }
    if ((M2C_FIELD(&data_020cd8a8, u8 *, 0x10) != 0) || (M2C_FIELD(&data_020cd8a8, u8 *, 0x11) != 0)) {
        if (arg0 != NULL) {
            *arg0 = M2C_FIELD(&data_020cd8a8, s32 *, 8);
        }
        if (arg1 != NULL) {
            *arg1 = M2C_FIELD(&data_020cd8a8, s32 *, 0xC);
        }
        return 1;
    }
    return 0;
}
