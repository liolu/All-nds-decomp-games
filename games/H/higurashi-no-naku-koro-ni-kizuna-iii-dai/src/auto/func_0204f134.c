#include "m2c.h"

M2C_UNK func_020538d4();                            /* extern */
extern M2C_UNK data_0210da1c;

s32 func_0204f134(void) {
    M2C_FIELD(&data_0210da1c, s32 *, 4) = 0;
    if (M2C_FIELD(&data_0210da1c, s32 *, 8) != 0) {
        func_020538d4();
        M2C_FIELD(&data_0210da1c, s32 *, 8) = 0;
    }
    return 0;
}
