#include "m2c.h"

s32 func_02009960();
extern s16 data_020f7d0c;
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_021f4a44;

s16 func_0206e080(void) {
    if (!((M2C_FIELD(&data_021f4a44, u8 *, 0) == 0) && (M2C_FIELD(&data_021f4a44, u8 *, 2) == 0))) {
        if (data_020f7d0c != -1) {
            return data_020f7d0c;
        }
    }
    return (s16) func_02009960(&data_020fd85a);
}
