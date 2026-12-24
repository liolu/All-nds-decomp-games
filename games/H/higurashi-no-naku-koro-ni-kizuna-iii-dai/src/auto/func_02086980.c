#include "m2c.h"

s32 func_020997ec();                                /* extern */
extern M2C_UNK data_02108c50;

s32 func_02086980(void) {
    if (func_020997ec() == 0) {
        return 0;
    }
    if (M2C_FIELD(&data_02108c50, s32 *, 0x2C) != 0) {
        return 1;
    }
    return 0;
}
