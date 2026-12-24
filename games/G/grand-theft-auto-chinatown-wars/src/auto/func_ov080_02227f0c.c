/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_ov080_02220d48();                      /* extern */

s32 func_ov080_02227f0c(s32 arg0) {
    func_ov080_02220d48();
    func_02001c44(arg0 + 8);
    return arg0;
}
