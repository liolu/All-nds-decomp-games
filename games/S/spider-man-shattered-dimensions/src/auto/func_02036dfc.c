/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02036eac();                            /* extern */
M2C_UNK func_02036fac();                         /* extern */
M2C_UNK func_020370c0();                         /* extern */
M2C_UNK func_02104d80();    /* extern */
extern M2C_UNK func_02036df8;

s32 func_02036dfc(s32 arg0) {
    func_02036eac();
    func_020370c0(arg0 + 0x228);
    func_02104d80(arg0 + 0x14, 0x21, 0x10, &func_02036df8);
    func_02036fac(arg0);
    return arg0;
}
