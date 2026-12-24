/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov037_02225f68();                   /* extern */

s32 func_ov037_02226504(s32 arg0) {
    func_020b01b8(arg0 + 0x61C);
    func_020b01b8(arg0 + 0x614);
    func_ov037_02225f68(arg0 + 0x1C);
    func_020af3e8(arg0);
    return arg0;
}
