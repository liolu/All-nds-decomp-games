/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200dfac();    /* extern */
M2C_UNK func_020396ec();                         /* extern */
M2C_UNK func_0203a38c();                         /* extern */
M2C_UNK func_020500bc();                         /* extern */
extern M2C_UNK func_020102e8;

s32 func_0200f370(s32 arg0) {
    func_0203a38c(arg0 + 0xAC);
    func_0200dfac(arg0 + 0x28, 2, 0x3C, &func_020102e8);
    func_020500bc(arg0);
    func_020396ec(arg0);
    return arg0;
}
