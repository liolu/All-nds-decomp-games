#include "m2c.h"

s32 func_02030604();                                /* extern */
extern M2C_UNK data_021b1a84;

s32 func_02030624(u16 *arg0, u16 *arg1) {
    if (func_02030604() != 0) {
        *arg0 = M2C_FIELD(&data_021b1a84, u16 *, 0x12);
        *arg1 = M2C_FIELD(&data_021b1a84, u16 *, 6);
        return 1;
    }
    *arg0 = M2C_FIELD(&data_021b1a84, u16 *, 0xE);
    *arg1 = M2C_FIELD(&data_021b1a84, u16 *, 0xA);
    return 0;
}
