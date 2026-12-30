#include "m2c.h"

s32 func_02009938();
extern s16 data_020f7c8c;
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_021f4ec4;

s16 func_0206ef18(void) {
    if (!((M2C_FIELD(&data_021f4ec4, u8 *, 0) == 0) && (M2C_FIELD(&data_021f4ec4, u8 *, 1) == 0))) {
        if (data_020f7c8c != -1) {
            return data_020f7c8c;
        }
    }
    return (s16) func_02009938(&data_020fdc9a);
}
