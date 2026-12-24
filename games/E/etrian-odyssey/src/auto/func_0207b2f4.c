#include "m2c.h"

s32 func_02040ff4(void *, M2C_UNK);                 /* extern */
extern void *data_020f0fb4;

s32 func_0207b2f4(void) {
    if (data_020f0fb4 == NULL) {
        return 0;
    }
    if (M2C_FIELD(data_020f0fb4, s32 *, 0xD4) != 0) {
        return 0;
    }
    if ((M2C_FIELD(data_020f0fb4, u8 *, 4) == 1) && (func_02040ff4(data_020f0fb4 + 0xC, 7) == -1)) {
        return 1;
    }
    return 0;
}
