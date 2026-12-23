/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02104d80();    /* extern */
extern M2C_UNK func_02099194;

s32 func_020991e4(s32 arg0) {
    func_02104d80(arg0 + 8, 0xA, 0x10, &func_02099194);
    func_02009540(arg0);
    return arg0;
}
