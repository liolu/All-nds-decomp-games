#include "m2c.h"

M2C_UNK func_020664b8();                            /* extern */
extern M2C_UNK data_022b54a0;

s32 func_02066440(void) {
    M2C_FIELD(&data_022b54a0, s16 *, 0x74) = 0;
    M2C_FIELD(&data_022b54a0, s16 *, 0x76) = 0;
    func_020664b8();
    return 0;
}
