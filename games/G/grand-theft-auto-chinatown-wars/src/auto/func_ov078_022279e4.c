/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_020a1984();                         /* extern */
M2C_UNK func_020b8d1c();                            /* extern */

s32 func_ov078_022279e4(s32 arg0) {
    func_020b8d1c();
    func_02001c44(arg0 + 0xC);
    func_020a1984(arg0 + 0x1C);
    return arg0;
}
