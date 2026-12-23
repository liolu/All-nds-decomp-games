/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02046840();                            /* extern */
M2C_UNK func_020a269c();    /* extern */
extern M2C_UNK func_020466f0;

s32 func_02046704(s32 arg0) {
    func_02046840();
    func_020a269c(arg0, 5, 0x708, &func_020466f0);
    return arg0;
}
