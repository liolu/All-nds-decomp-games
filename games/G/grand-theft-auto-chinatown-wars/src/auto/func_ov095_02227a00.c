/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab50();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */

s32 func_ov095_02227a00(s32 arg0) {
    func_020aab50(arg0 + 0x24);
    func_020af3e8(arg0);
    return arg0;
}
