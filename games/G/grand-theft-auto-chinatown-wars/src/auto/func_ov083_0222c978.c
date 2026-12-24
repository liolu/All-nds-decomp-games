/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov083_0222b3a4();                   /* extern */
M2C_UNK func_ov083_0222c23c();                   /* extern */

s32 func_ov083_0222c978(s32 arg0) {
    func_ov083_0222c23c(arg0 + 8);
    func_ov083_0222b3a4(arg0);
    func_02001870(arg0);
    return arg0;
}
