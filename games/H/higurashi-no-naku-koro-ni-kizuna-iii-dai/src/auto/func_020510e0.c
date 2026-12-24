#include "m2c.h"

M2C_UNK func_020538d4();                            /* extern */
extern M2C_UNK data_0210ee00;

s32 func_020510e0(void) {
    if (M2C_FIELD(&data_0210ee00, s32 *, 4) != 0) {
        func_020538d4();
        M2C_FIELD(&data_0210ee00, s32 *, 4) = 0;
    }
    return 0;
}
