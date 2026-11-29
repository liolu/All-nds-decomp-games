#include "m2c.h"

s32 func_ov112_020e136c();                          /* extern */
extern M2C_UNK data_ov112_020e7afc;

s32 func_ov112_020e2d48(s32 arg0) {
    if (func_ov112_020e136c() == 1) {
        return 1;
    }
    if (M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD57) == arg0) {
        return 1;
    }
    return 0;
}
