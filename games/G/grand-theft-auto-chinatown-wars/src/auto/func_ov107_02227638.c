/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_ov107_02227668();                   /* extern */
M2C_UNK func_ov107_022276a4();                   /* extern */

void func_ov107_02227638(s32 arg0) {
    s32 var_r0;

    func_ov107_02227668(arg0 + 0x3C);
    if (func_02016cd0(arg0 + 0x24) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02016c80(arg0 + 0x24);
    }
    func_ov107_022276a4(arg0);
}
