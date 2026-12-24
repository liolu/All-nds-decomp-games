/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov084_022249f8();                   /* extern */
M2C_UNK func_ov084_02224e5c();                   /* extern */

s32 func_ov084_02225350(s32 arg0) {
    func_ov084_022249f8(arg0 + 0x48);
    func_02002a58(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_ov084_02224e5c(arg0);
    func_02001870(arg0);
    return arg0;
}
