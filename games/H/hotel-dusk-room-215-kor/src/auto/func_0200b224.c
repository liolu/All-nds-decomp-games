#include "m2c.h"

M2C_UNK func_020c743c();                /* extern */
M2C_UNK func_020c73e8();                /* extern */
extern M2C_UNK data_020eaa30;
extern M2C_UNK data_020eaa38;

void func_0200b224(s32 arg0) {
    if (M2C_FIELD(&data_020eaa30, s32 *, 4) != -1) {
        func_020c743c(0, *((M2C_UNK *) ((s8 *) &data_020eaa38 + (M2C_FIELD(&data_020eaa30, s32 *, 4) * 4))));
        M2C_FIELD(&data_020eaa30, s32 *, 4) = -1;
    }
    func_020c73e8(0, *((M2C_UNK *) ((s8 *) &data_020eaa38 + (arg0 * 4))));
    M2C_FIELD(&data_020eaa30, s32 *, 4) = arg0;
}
