#include "m2c.h"

s32 func_02093500();                                /* extern */
extern M2C_UNK data_020f2b84;

s32 func_020939d4(void) {
    if (M2C_FIELD(&data_020f2b84, s32 *, 4) != 0) {
        return;
    }
    return M2C_FIELD(&data_020f2b84, s32 *, 4) = func_02093500();
}
