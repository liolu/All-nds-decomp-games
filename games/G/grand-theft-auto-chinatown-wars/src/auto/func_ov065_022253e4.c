/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov065_02224a64();                   /* extern */
M2C_UNK func_ov065_022250c0();                   /* extern */

s32 func_ov065_022253e4(s32 arg0) {
    func_02002a58(arg0 + 0x88);
    func_ov065_02224a64(arg0 + 0x34);
    func_ov065_022250c0(arg0);
    func_02001870(arg0);
    return arg0;
}
