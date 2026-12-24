/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov063_0222cc50();                   /* extern */
M2C_UNK func_ov063_0222d328();                   /* extern */

s32 func_ov063_0222e328(s32 arg0) {
    func_02002a58(arg0 + 0x88);
    func_ov063_0222cc50(arg0 + 0x34);
    func_ov063_0222d328(arg0);
    func_02001870(arg0);
    return arg0;
}
