/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_ov068_02222bb8();                      /* extern */

s32 func_ov068_0222af5c(s32 arg0) {
    func_ov068_02222bb8();
    func_02001c44(arg0 + 8);
    return arg0;
}
