#include "m2c.h"

s32 func_020465c4();         /* extern */
extern M2C_UNK data_0213db28;

s32 func_02045e70(u16 *arg0) {
    if (func_020465c4(0x20, 0x20, arg0) == 0) {
        return 0;
    }
    M2C_FIELD(&data_0213db28, s32 *, 8) = (s32) ((*arg0 * 8) - 0x400);
    return 1;
}
