#include "m2c.h"

s32 func_02009908();
extern M2C_UNK data_020f8500;
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_021f4ac4;

s16 func_0206e4ac(void) {
    if (!((M2C_FIELD(&data_021f4ac4, u8 *, 0) == 0) && (M2C_FIELD(&data_021f4ac4, u8 *, 2) == 0))) {
        if (M2C_FIELD(&data_020f8500, s16 *, 2) != -1) {
            return M2C_FIELD(&data_020f8500, s16 *, 2);
        }
    }
    return (s16) func_02009908(&data_020fdd5a);
}
