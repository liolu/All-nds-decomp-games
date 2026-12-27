#include "m2c.h"

s32 func_020b5e38();                       /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
extern M2C_UNK data_0227e344;
extern M2C_UNK func_020e8d4c;

s32 func_020e8ce8(void) {
    if ((u32) (M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s32 *, 0x40) - 4) <= 2U) {
        return 1;
    }
    if (func_020b5e38(&func_020e8d4c) != 2) {
        func_020e8b7c();
        return 0;
    }
    M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s16 *, 0x50) = 0;
    M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s16 *, 0x52) = 1;
    return 1;
}
