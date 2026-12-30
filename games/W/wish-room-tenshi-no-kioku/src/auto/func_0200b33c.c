#include "m2c.h"

M2C_UNK func_020c7874();                /* extern */
M2C_UNK func_020c78c8();                /* extern */
extern M2C_UNK data_020e947c;
extern M2C_UNK data_020e9484;

void func_0200b33c(s32 arg0) {
    if (M2C_FIELD(&data_020e947c, s32 *, 4) != -1) {
        func_020c7874(0, *((M2C_UNK *) ((s8 *) &data_020e9484 + (M2C_FIELD(&data_020e947c, s32 *, 4) * 4))));
        M2C_FIELD(&data_020e947c, s32 *, 4) = -1;
    }
    func_020c78c8(0, *((M2C_UNK *) ((s8 *) &data_020e9484 + (arg0 * 4))));
    M2C_FIELD(&data_020e947c, s32 *, 4) = arg0;
}
