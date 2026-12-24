/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_ov000_02201fd0();                      /* extern */

s32 func_ov000_0221170c(s32 arg0) {
    func_ov000_02201fd0();
    func_02016c74(arg0 + 0x10);
    func_02016c68(arg0 + 8);
    func_02016c68(arg0);
    return arg0;
}
