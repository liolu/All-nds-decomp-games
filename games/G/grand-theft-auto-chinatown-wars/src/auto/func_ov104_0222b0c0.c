/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov104_0222a06c();                   /* extern */
M2C_UNK func_ov104_0222ab7c();                   /* extern */

s32 func_ov104_0222b0c0(s32 arg0) {
    func_ov104_0222ab7c(arg0 + 8);
    func_ov104_0222a06c(arg0);
    func_02001870(arg0);
    return arg0;
}
