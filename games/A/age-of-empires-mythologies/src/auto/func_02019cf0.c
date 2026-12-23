/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193a4();                         /* extern */
M2C_UNK func_020193ec();                            /* extern */
s32 func_02019d30();                                /* extern */
extern M2C_UNK data_02158200;

void func_02019cf0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020193ec();
        return;
    }
    if (func_02019d30() == 0) {
        func_020193a4(9);
    }
    M2C_FIELD(&data_02158200, s32 *, 0x3C) = 0x18;
}
