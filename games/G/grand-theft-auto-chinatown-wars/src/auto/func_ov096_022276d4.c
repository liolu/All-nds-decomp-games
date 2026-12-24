/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov096_02226b88();                   /* extern */
M2C_UNK func_ov096_02226fdc();                   /* extern */

s32 func_ov096_022276d4(s32 arg0) {
    func_020a17c8(arg0 + 0xCC);
    func_ov096_02226fdc(arg0 + 0xBC);
    func_ov096_02226b88(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
