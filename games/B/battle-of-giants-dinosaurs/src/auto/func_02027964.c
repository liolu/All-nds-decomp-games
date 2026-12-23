/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02018c70();                         /* extern */
M2C_UNK func_0203b81c();                         /* extern */
M2C_UNK func_02092cac();                         /* extern */

s32 func_02027964(s32 arg0) {
    func_02092cac(arg0 + 0x3D4);
    func_02018c70(arg0);
    func_0203b81c(arg0);
    return arg0;
}
