/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a4e24();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov000_022117d0();                   /* extern */

s32 func_ov000_02213b78(s32 arg0) {
    func_ov000_022117d0(arg0 + 0x48);
    func_020a4e24(arg0 + 0x28);
    func_020aa800(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
