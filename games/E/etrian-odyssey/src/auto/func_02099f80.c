#include "m2c.h"

s32 func_0201d430();                                /* extern */
extern M2C_UNK data_020f2b9c;

s32 func_02099f80(void) {
    if (M2C_FIELD(&data_020f2b9c, s32 *, 0xC) == 0) {
        return 3;
    }
    if (M2C_FIELD(&data_020f2b9c, s32 *, 4) != 0x64) {
        return M2C_FIELD(&data_020f2b9c, s32 *, 4);
    }
    return func_0201d430();
}
