#include "m2c.h"

s32 func_020099f4();
extern s16 data_020fa548;
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_021f7f64;

s16 func_0206f298(void) {
    if (!((M2C_FIELD(&data_021f7f64, u8 *, 0) == 0) && (M2C_FIELD(&data_021f7f64, u8 *, 1) == 0))) {
        if (data_020fa548 != -1) {
            return data_020fa548;
        }
    }
    return (s16) func_020099f4(&data_02100d3a);
}
