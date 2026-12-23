/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193ec();                            /* extern */
s32 func_02019d18();                                /* extern */
s32 func_0211bf2c();                       /* extern */
extern M2C_UNK data_02158200;
extern M2C_UNK func_02019d6c;

s32 func_02019d30(void) {
    M2C_FIELD(&data_02158200, s32 *, 0x3C) = 0x1D;
    if (func_02019d18() != 0) {
        return 1;
    }
    if (func_0211bf2c(&func_02019d6c) != 2) {
        func_020193ec();
        return 0;
    }
    M2C_FIELD(&data_02158200, s16 *, 4) = 0;
    M2C_FIELD(&data_02158200, s16 *, 2) = 1;
    return 1;
}
