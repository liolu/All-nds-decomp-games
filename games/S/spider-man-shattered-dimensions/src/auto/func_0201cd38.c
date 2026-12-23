/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02017d8c();                         /* extern */
M2C_UNK func_0201a71c();                         /* extern */
M2C_UNK func_020cb4d8();                         /* extern */
M2C_UNK func_02104d80();    /* extern */
extern M2C_UNK func_02006ca4;

s32 func_0201cd38(s32 arg0) {
    s32 temp_r5;

    func_02104d80(arg0 + 0x154, 2, 0x24, &func_02006ca4);
    temp_r5 = arg0 + 0x70;
    func_0201a71c(temp_r5 + 0x5C);
    func_02017d8c(temp_r5);
    func_020cb4d8(arg0);
    func_02009540(arg0);
    return arg0;
}
