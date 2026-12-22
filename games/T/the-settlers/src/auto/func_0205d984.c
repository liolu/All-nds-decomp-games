#include "m2c.h"

M2C_UNK func_0205ccd0(); /* extern */
extern M2C_UNK data_0209a11c;
extern s32 data_0209b150;
extern M2C_UNK func_0205d608;

u16 func_0205d984(M2C_UNK arg0, M2C_UNK arg1, s8 arg2) {
    M2C_FIELD(&data_0209a11c, s8 *, 0)  = arg2;
    M2C_FIELD(&data_0209a11c, s8 *, 4)  = 0;
    M2C_FIELD(&data_0209a11c, u16 *, 6) = 0xFFFFU;
    M2C_FIELD(&data_0209a11c, s8 *, 5)  = 0;
    func_0205ccd0(data_0209b150, arg0, arg1, &func_0205d608, 7);
    return M2C_FIELD(&data_0209a11c, u16 *, 6);
}
