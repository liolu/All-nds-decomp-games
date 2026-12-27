#include "m2c.h"

M2C_UNK func_02058320();   /* extern */
extern M2C_UNK data_0216b834;

s32 func_0208679c(s8 arg0, s8 arg1) {
    if (M2C_FIELD(&data_0216b834, u8 *, 4) != 6) {
        return 0;
    }
    M2C_FIELD(&data_0216b834, s8 *, 5) = arg0;
    M2C_FIELD(&data_0216b834, s8 *, 0) = arg1;
    if (arg1 != 0) {
        func_02058320(6, 4, 1);
        func_02058320(6, 4, 0);
    }
    M2C_FIELD(&data_0216b834, u8 *, 4) = 0U;
    return 1;
}
