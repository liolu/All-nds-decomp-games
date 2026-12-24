/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov098_0222b490();                   /* extern */
M2C_UNK func_ov098_0222ba0c();                   /* extern */

s32 func_ov098_0222d070(s32 arg0) {
    func_02002a58(arg0 + 0x90);
    func_02002a58(arg0 + 0x88);
    func_ov098_0222b490(arg0 + 0x38);
    func_ov098_0222ba0c(arg0);
    func_02001870(arg0);
    return arg0;
}
