/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02011e20();                         /* extern */
M2C_UNK func_0201abbc();                         /* extern */
M2C_UNK func_02025370();                         /* extern */
M2C_UNK func_02026198();                         /* extern */
M2C_UNK func_0203b81c();                         /* extern */
M2C_UNK func_0203b9cc(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_020532f0();                         /* extern */
M2C_UNK func_02092cac();                         /* extern */

s32 func_0201c510(s32 arg0) {
    func_02026198(arg0 + 0xEB0);
    func_0203b9cc(arg0 + 0xE08, 2, 0x4C, func_020532f0);
    func_02092cac(arg0 + 0xDD8);
    func_0203b9cc(arg0 + 0xCD0, 5, 0x30, func_02092cac);
    func_0203b9cc(arg0 + 0xC5C, 3, 0x20, func_02011e20);
    func_02025370(arg0 + 0x6F8);
    func_02026198(arg0 + 0x63C);
    func_02092cac(arg0 + 0x5FC);
    func_0201abbc(arg0);
    func_0203b81c(arg0);
    return arg0;
}
