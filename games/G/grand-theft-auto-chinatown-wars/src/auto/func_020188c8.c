/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187d8();                            /* extern */
s32 func_0213d784();                       /* extern */
extern M2C_UNK data_021714a0;
extern M2C_UNK func_02018900;

s32 func_020188c8(void) {
    if ((u32) (M2C_FIELD(&data_021714a0, s32 *, 0x34) - 4) <= 2U) {
        return 1;
    }
    if (func_0213d784(&func_02018900) != 2) {
        func_020187d8();
        return 0;
    }
    M2C_FIELD(&data_021714a0, s16 *, 0x1E) = 0;
    M2C_FIELD(&data_021714a0, s16 *, 0x10) = 1;
    return 1;
}
