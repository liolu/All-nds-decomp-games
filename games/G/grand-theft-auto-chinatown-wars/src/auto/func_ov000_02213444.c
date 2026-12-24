/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_020aa740();                         /* extern */

s32 func_ov000_02213444(s32 arg0) {
    func_02001c44(arg0 + 4);
    func_020aa740(arg0 + 0x14);
    return arg0;
}
