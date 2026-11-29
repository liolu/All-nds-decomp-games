#include "m2c.h"

s32 func_ov112_020e6254();                          /* extern */
extern M2C_UNK data_ov112_020ec9fc;

s32 func_ov112_020e7c14(s32 arg0) {
    if (func_ov112_020e6254() == 1) {
        return 1;
    }
    if (M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD57) == arg0) {
        return 1;
    }
    return 0;
}
