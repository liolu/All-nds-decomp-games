/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02059ff8();                         /* extern */
M2C_UNK func_02068484();                         /* extern */

s32 func_ov121_02234dec(s32 arg0) {
    func_02059ff8(arg0 + 0x188);
    func_02068484(arg0 + 0xA0);
    func_020545dc(arg0);
    return arg0;
}
