/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_020a1984();                         /* extern */

s32 func_ov087_02226cc8(s32 arg0) {
    func_02001c44(arg0 + 8);
    func_02001c44(arg0 + 0x14);
    func_020a1984(arg0 + 0x24);
    return arg0;
}
