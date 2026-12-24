#include "m2c.h"

s32 func_02040ff4(void *, s32);                     /* extern */
extern void *data_020f0fb0;

s32 func_02079d5c(void) {
    if (data_020f0fb0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(data_020f0fb0, s32 *, 0x118) != 0) {
        return 0;
    }
    if ((M2C_FIELD(data_020f0fb0, u8 *, 4) == 1) &&
        (func_02040ff4(data_020f0fb0 + 0xC, M2C_FIELD(data_020f0fb0, s32 *, 0x10C)) == -1)) {
        return 1;
    }
    return 0;
}
