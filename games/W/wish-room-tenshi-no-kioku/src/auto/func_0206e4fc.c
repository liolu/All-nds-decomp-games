#include "m2c.h"

s32 func_02009948();
extern s16 data_020f8500;
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_021f4ac4;

s16 func_0206e4fc(void) {
    if (!((M2C_FIELD(&data_021f4ac4, u8 *, 0) == 0) && (M2C_FIELD(&data_021f4ac4, u8 *, 2) == 0))) {
        if (data_020f8500 != -1) {
            return data_020f8500;
        }
    }
    return (s16) func_02009948(&data_020fdd5a);
}
