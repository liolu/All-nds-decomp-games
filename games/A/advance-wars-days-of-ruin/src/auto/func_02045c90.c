#include "m2c.h"

s32 func_020465c4();           /* extern */
extern M2C_UNK data_0213db28;

s32 func_02045c90(M2C_UNK arg0) {
    if (func_020465c4(M2C_FIELD(&data_0213db28, s32 *, 8), 0x300, arg0) != 0) {
        return 1;
    }
    return 0;
}
