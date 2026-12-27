#include "m2c.h"

M2C_UNK func_02058320();   /* extern */
extern M2C_UNK data_0216b834;

s32 func_020867fc(s8 arg0, s8 arg1, s16 arg2, s8 arg3) {
    if (M2C_FIELD(&data_0216b834, u8 *, 4) != 6) {
        return 0;
    }
    M2C_FIELD(&data_0216b834, s8 *, 5) = arg0;
    M2C_FIELD(&data_0216b834, s8 *, 0) = arg3;
    if (arg3 != 0) {
        func_02058320(6, 4, 1);
        func_02058320(6, 4, 0);
    }
    M2C_FIELD(&data_0216b834, u8 *, 4)  = 0U;
    M2C_FIELD(&data_0216b834, s8 *, 3)  = arg1;
    M2C_FIELD(&data_0216b834, s16 *, 6) = arg2;
    return 1;
}
