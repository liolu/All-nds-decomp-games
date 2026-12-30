#include "m2c.h"

s32 func_020098f8();
extern M2C_UNK data_020f7c8c;
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_021f4ec4;

s16 func_0206eec8(void) {
    if (!((M2C_FIELD(&data_021f4ec4, u8 *, 0) == 0) && (M2C_FIELD(&data_021f4ec4, u8 *, 1) == 0))) {
        if (M2C_FIELD(&data_020f7c8c, s16 *, 2) != -1) {
            return M2C_FIELD(&data_020f7c8c, s16 *, 2);
        }
    }
    return (s16) func_020098f8(&data_020fdc9a);
}
