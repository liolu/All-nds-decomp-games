#include "m2c.h"

s32 func_02009920();
extern M2C_UNK data_020f7d0c;
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_021f4a44;

s16 func_0206e030(void) {
    if (!((M2C_FIELD(&data_021f4a44, u8 *, 0) == 0) && (M2C_FIELD(&data_021f4a44, u8 *, 2) == 0))) {
        if (M2C_FIELD(&data_020f7d0c, s16 *, 2) != -1) {
            return M2C_FIELD(&data_020f7d0c, s16 *, 2);
        }
    }
    return (s16) func_02009920(&data_020fd85a);
}
