/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov107_0222a60c();                   /* extern */
M2C_UNK func_ov107_0222acf0();                   /* extern */

s32 func_ov107_0222bcfc(s32 arg0) {
    func_ov107_0222a60c(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_ov107_0222acf0(arg0);
    func_02001870(arg0);
    return arg0;
}
