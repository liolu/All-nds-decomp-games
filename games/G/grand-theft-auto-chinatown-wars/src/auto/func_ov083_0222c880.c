/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov083_0222b04c();                   /* extern */
M2C_UNK func_ov083_0222b470();                   /* extern */

s32 func_ov083_0222c880(s32 arg0) {
    func_02002a58(arg0 + 0x88);
    func_ov083_0222b04c(arg0 + 0x38);
    func_ov083_0222b470(arg0);
    func_02001870(arg0);
    return arg0;
}
