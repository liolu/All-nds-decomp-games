/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008160();                         /* extern */
M2C_UNK func_02018c70();                         /* extern */
M2C_UNK func_02025370();                         /* extern */
M2C_UNK func_02026198();                         /* extern */
M2C_UNK func_02026b60();                         /* extern */
M2C_UNK func_0203b81c();                         /* extern */
M2C_UNK func_0203b9cc(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_020532f0();                         /* extern */
M2C_UNK func_02092cac();                         /* extern */

s32 func_0201faa0(s32 arg0) {
    func_02008160(arg0 + 0xCC4);
    func_02026198(arg0 + 0xC1C);
    func_02026b60(arg0 + 0xBF4);
    func_02025370(arg0 + 0x69C);
    func_020532f0(arg0 + 0x5F4);
    func_0203b9cc(arg0 + 0x55C, 2, 0x4C, func_020532f0);
    func_02026198(arg0 + 0x494);
    func_02092cac(arg0 + 0x454);
    func_02018c70(arg0);
    func_0203b81c(arg0);
    return arg0;
}
