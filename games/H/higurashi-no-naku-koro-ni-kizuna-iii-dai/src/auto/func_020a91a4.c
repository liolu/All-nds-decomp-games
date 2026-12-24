#include "m2c.h"

s32 func_020a96e0();                                /* extern */
extern M2C_UNK data_0210f388;

void func_020a91a4(void) {
    if (func_020a96e0() != 0) {
        M2C_FIELD(&data_0210f388, s8 *, 5) = 9;
    }
}
