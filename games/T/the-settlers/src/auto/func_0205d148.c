#include "m2c.h"

s32 func_0205ccd0(); /* extern */
extern M2C_UNK data_0209a11c;
extern s32 data_0209b150;
extern M2C_UNK func_0205d120;

u16 func_0205d148(s16 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    M2C_FIELD(&data_0209a11c, s16 *, 0x14) = arg0;
    if (func_0205ccd0(data_0209b150, arg1, arg2, &func_0205d120, arg3) != 0) {
        return M2C_FIELD(&data_0209a11c, u16 *, 0x12);
    }
    return 0xFFFFU;
}
