/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0207455c();                         /* extern */
M2C_UNK func_020a269c();    /* extern */
extern M2C_UNK func_02021454;

s32 func_020741b4(s32 arg0) {
    func_020a269c(arg0 + 0x130, 5, 8, &func_02021454);
    func_0207455c(arg0);
    func_02008000(arg0);
    return arg0;
}
