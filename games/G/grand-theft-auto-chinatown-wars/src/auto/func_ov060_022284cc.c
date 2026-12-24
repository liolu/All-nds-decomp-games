/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov060_02227490();                   /* extern */
M2C_UNK func_ov060_0222771c();                   /* extern */

s32 func_ov060_022284cc(s32 arg0) {
    func_ov060_02227490(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_ov060_0222771c(arg0);
    func_02001870(arg0);
    return arg0;
}
