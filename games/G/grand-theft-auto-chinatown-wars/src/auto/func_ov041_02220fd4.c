/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov041_02220fc0();                   /* extern */

s32 func_ov041_02220fd4(s32 arg0) {
    func_ov041_02220fc0(arg0 + 0x24);
    func_020af3e8(arg0);
    return arg0;
}
