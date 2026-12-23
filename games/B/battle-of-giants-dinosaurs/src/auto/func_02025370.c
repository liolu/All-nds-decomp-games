/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b9cc(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_02092cac();                         /* extern */

s32 func_02025370(s32 arg0) {
    func_02092cac(arg0 + 0x4E8);
    func_02092cac(arg0 + 0x4B8);
    func_0203b9cc(arg0 + 0x398, 6, 0x30, func_02092cac);
    func_0203b9cc(arg0 + 0x218, 8, 0x30, func_02092cac);
    func_0203b9cc(arg0 + 0x98, 8, 0x30, func_02092cac);
    func_0203b9cc(arg0 + 4, 3, 0x30, func_02092cac);
    return arg0;
}
