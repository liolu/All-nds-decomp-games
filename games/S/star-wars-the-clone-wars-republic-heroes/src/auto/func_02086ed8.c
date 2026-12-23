/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02086e5c();                            /* extern */
M2C_UNK func_02086ea8();                            /* extern */
M2C_UNK func_02086f2c();                    /* extern */
s32 func_020887a4();                                /* extern */
extern M2C_UNK data_020c42d8;

void func_02086ed8(s32 arg0, s32 arg1) {
    if (func_020887a4() == 3) {
        func_02086e5c();
    } else {
        func_02086ea8();
    }
    func_02086f2c(arg0, arg1);
    M2C_FIELD(&data_020c42d8, s32 *, 0x14) = 1;
}
