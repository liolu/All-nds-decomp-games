/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020f8ce8();                         /* extern */
M2C_UNK func_020f8d98();                         /* extern */

s32 func_020397b8(s32 arg0) {
    func_020f8d98(arg0 + 0x1C);
    func_020f8ce8(arg0 + 0x1C);
    return arg0;
}
