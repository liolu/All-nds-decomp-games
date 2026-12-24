/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6c10();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */

s32 func_ov007_02220e4c(s32 arg0) {
    func_020aa800(arg0 + 0xC);
    func_020a6c10(arg0);
    return arg0;
}
