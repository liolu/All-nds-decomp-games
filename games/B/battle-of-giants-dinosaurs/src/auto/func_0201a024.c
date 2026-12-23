/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02026198();                         /* extern */
M2C_UNK func_0203b81c();                         /* extern */
M2C_UNK func_0203b9cc(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_020532f0();                         /* extern */
M2C_UNK func_02092cac();                         /* extern */

s32 func_0201a024(s32 arg0) {
    func_02026198(arg0 + 0x1A8);
    func_0203b9cc(arg0 + 0x10C, 2, 0x4C, func_020532f0);
    func_0203b9cc(arg0 + 0x88, 2, 0x30, func_02092cac);
    func_020532f0(arg0 + 0x38);
    func_0203b81c(arg0);
    return arg0;
}
