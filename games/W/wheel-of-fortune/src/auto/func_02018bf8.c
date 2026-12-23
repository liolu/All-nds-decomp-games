/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02017d9c();                         /* extern */
M2C_UNK func_02092cfc();                         /* extern */
M2C_UNK func_0209555c();                         /* extern */
M2C_UNK func_020a269c();    /* extern */
extern M2C_UNK func_020061ec;

s32 func_02018bf8(s32 arg0) {
    s32 temp_r5;

    func_020a269c(arg0 + 0x158, 2, 0x24, &func_020061ec);
    temp_r5 = arg0 + 0x70;
    func_02017d9c(temp_r5 + 0x60);
    func_02092cfc(temp_r5);
    func_0209555c(arg0);
    func_02008000(arg0);
    return arg0;
}
