#include "m2c.h"

s32 func_020099b4();
extern M2C_UNK data_020fa548;
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_021f7f64;

s16 func_0206f248(void) {
    if (!((M2C_FIELD(&data_021f7f64, u8 *, 0) == 0) && (M2C_FIELD(&data_021f7f64, u8 *, 1) == 0))) {
        if (M2C_FIELD(&data_020fa548, s16 *, 2) != -1) {
            return M2C_FIELD(&data_020fa548, s16 *, 2);
        }
    }
    return (s16) func_020099b4(&data_02100d3a);
}
