/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020aab50();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov068_0222b08c();                   /* extern */

s32 func_ov068_0222b444(s32 arg0) {
    func_ov068_0222b08c(arg0 + 0x30);
    func_020aab50(arg0 + 0x28);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
