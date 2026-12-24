/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov067_02225234();                   /* extern */
M2C_UNK func_ov067_022258f0();                   /* extern */

s32 func_ov067_02226044(s32 arg0) {
    func_ov067_02225234(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_ov067_022258f0(arg0);
    func_02001870(arg0);
    return arg0;
}
