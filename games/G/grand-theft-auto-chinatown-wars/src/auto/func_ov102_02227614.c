/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_ov102_02226e20();                   /* extern */
M2C_UNK func_ov102_02226e88();                   /* extern */

s32 func_ov102_02227614(s32 arg0) {
    func_02016c74(arg0 + 0x58);
    func_ov102_02226e88(arg0 + 0x48);
    func_02002a58(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_ov102_02226e20(arg0);
    func_02001870(arg0);
    return arg0;
}
