#include "m2c.h"

extern M2C_UNK data_020bcc00;

s32 func_ov002_020ce120(void) {
    return M2C_FIELD(&data_020bcc00, s32 *, 0xA60);
}
