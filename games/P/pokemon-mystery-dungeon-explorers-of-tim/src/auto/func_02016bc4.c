#include "m2c.h"

s32 func_02001138();                /* extern */
extern M2C_UNK data_020a8380;

void func_02016bc4(void) {
    if (M2C_FIELD(&data_020a8380, s32 *, 0x40) != 0) {
        return;
    }
    M2C_FIELD(&data_020a8380, s32 *, 0x40) = func_02001138(0x1C00, 0);
    M2C_FIELD(&data_020a8380, s16 *, 0)    = 0;
    M2C_FIELD(&data_020a8380, s16 *, 2)    = 0x80;
}
