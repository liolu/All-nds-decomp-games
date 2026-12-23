/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025bf4();                            /* extern */
s32 func_0204a784();                       /* extern */
extern M2C_UNK data_02102f60;
extern M2C_UNK func_02025d18;

s32 func_02025ce0(void) {
    if ((u32) (M2C_FIELD(&data_02102f60, s32 *, 0x1C) - 4) <= 2U) {
        return 1;
    }
    if (func_0204a784(&func_02025d18) != 2) {
        func_02025bf4();
        return 0;
    }
    M2C_FIELD(&data_02102f60, s16 *, 0) = 0;
    M2C_FIELD(&data_02102f60, s16 *, 6) = 1;
    return 1;
}
