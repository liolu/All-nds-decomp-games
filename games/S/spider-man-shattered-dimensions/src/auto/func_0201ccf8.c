/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02006f90();                         /* extern */
M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_0201cd88();                         /* extern */
M2C_UNK func_0201cda0();                         /* extern */
M2C_UNK func_020cb4d8();                         /* extern */
M2C_UNK func_02104d80();    /* extern */
extern M2C_UNK func_02006ca4;

s32 func_0201ccf8(s32 arg0) {
    func_02006f90(arg0 + 0x108);
    func_02104d80(arg0 + 0x94, 2, 0x24, &func_02006ca4);
    func_0201cd88(arg0 + 0x80);
    func_0201cda0(arg0 + 0x70);
    func_020cb4d8(arg0);
    func_02009540(arg0);
    return arg0;
}
