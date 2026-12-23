/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200dfac();    /* extern */
M2C_UNK func_020396ec();                         /* extern */
extern M2C_UNK func_02033d8c;

s32 func_02033e10(s32 arg0) {
    func_0200dfac(arg0 + 4, 0x40, 0x1C, &func_02033d8c);
    func_020396ec(arg0);
    return arg0;
}
