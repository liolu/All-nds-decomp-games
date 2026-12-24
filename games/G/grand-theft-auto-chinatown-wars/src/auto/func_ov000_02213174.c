/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_020a7d40();                            /* extern */
M2C_UNK func_020aa740();                         /* extern */

s32 func_ov000_02213174(s32 arg0) {
    func_020a7d40();
    func_020aa740(arg0 + 0x10);
    func_02001c44(arg0 + 0x1C);
    return arg0;
}
