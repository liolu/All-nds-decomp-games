/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov068_0222a680();                   /* extern */
M2C_UNK func_ov068_0222b0f8();                   /* extern */

s32 func_ov068_0222b5ec(s32 arg0) {
    func_ov068_0222b0f8(arg0 + 8);
    func_ov068_0222a680(arg0);
    func_02001870(arg0);
    return arg0;
}
