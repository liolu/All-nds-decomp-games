/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02017e5c();                         /* extern */
M2C_UNK func_020184e8();                         /* extern */

s32 func_020184c0(s32 arg0) {
    func_020184e8(arg0 + 0xC);
    func_020184e8(arg0 + 0x34);
    func_02017e5c(arg0);
    return arg0;
}
