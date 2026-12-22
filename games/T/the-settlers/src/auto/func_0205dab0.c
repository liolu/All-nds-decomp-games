#include "m2c.h"

s32 func_0205ccd0(); /* extern */
extern M2C_UNK data_0209a11c;
extern s32 data_0209b150;
extern M2C_UNK func_0205d9e0;

u16 func_0205dab0(M2C_UNK arg0, M2C_UNK arg1, s8 arg2) {
    M2C_FIELD(&data_0209a11c, s8 *, 2) = arg2;
    if (func_0205ccd0(data_0209b150, arg0, arg1, &func_0205d9e0, 0) != 0) {
        return M2C_FIELD(&data_0209a11c, u16 *, 0xC);
    }
    return 0xFFFFU;
}
