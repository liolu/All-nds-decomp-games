/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207cf64();                            /* extern */
M2C_UNK func_020c0c98();    /* extern */
extern M2C_UNK func_0207cebc;

s32 func_0207ced8(s32 arg0) {
    func_0207cf64();
    func_020c0c98(arg0 + 4, 8, 4, &func_0207cebc);
    return arg0;
}
