/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_0209efc8();                         /* extern */
M2C_UNK func_0209f9d0();                         /* extern */

s32 func_ov005_02220c64(s32 arg0) {
    func_0209f9d0(arg0 + 0x74);
    func_0209efc8(arg0);
    func_02001870(arg0);
    return arg0;
}
