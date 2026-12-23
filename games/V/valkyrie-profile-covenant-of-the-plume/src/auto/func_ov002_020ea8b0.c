#include "m2c.h"

extern M2C_UNK data_020bcc00;

s32 func_ov002_020ea8b0(void) {
    if (M2C_FIELD(&data_020bcc00, u8 *, 0x400) & 0x80) {
        return 1;
    }
    return 0;
}
