#include "m2c.h"

s32 func_02069164(s32);                             /* extern */
extern M2C_UNK data_020c4328;

s32 func_020094e8(void) {
    if (func_02069164(M2C_FIELD(&data_020c4328, s32 *, 0xC)) != 0) {
        return 1;
    }
    return 0;
}
