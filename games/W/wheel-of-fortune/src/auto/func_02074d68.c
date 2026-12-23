/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0207455c();                         /* extern */
M2C_UNK func_020a269c();    /* extern */
extern M2C_UNK func_02074cf0;

s32 func_02074d68(s32 arg0) {
    func_020a269c(arg0 + 0x130, 3, 0x1C, &func_02074cf0);
    func_0207455c(arg0);
    func_02008000(arg0);
    return arg0;
}
