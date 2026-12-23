/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0207c7d8();                         /* extern */
M2C_UNK func_020a269c();    /* extern */
extern M2C_UNK func_0202141c;

s32 func_0207e5d0(s32 arg0) {
    func_020a269c(arg0 + 0x28, 2, 8, &func_0202141c);
    func_0207c7d8(arg0);
    func_02008000(arg0);
    return arg0;
}
