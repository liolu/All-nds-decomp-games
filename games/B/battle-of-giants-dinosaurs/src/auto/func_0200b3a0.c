/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02010424();                         /* extern */
M2C_UNK func_0203b81c();                         /* extern */
M2C_UNK func_020532f0();                         /* extern */
M2C_UNK func_02092cac();                         /* extern */

s32 func_0200b3a0(s32 arg0) {
    func_02092cac(arg0 + 0x110);
    func_02010424(arg0 + 0x98);
    func_020532f0(arg0 + 0x48);
    func_0203b81c(arg0);
    return arg0;
}
