/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov013_02227c74();                   /* extern */
M2C_UNK func_ov013_02227cb0();                   /* extern */
M2C_UNK func_ov013_02227cec();                   /* extern */

s32 func_ov013_022281a8(s32 arg0) {
    func_020a17c8(arg0 + 0xA4);
    func_ov013_02227cec(arg0 + 0x6C);
    func_ov013_02227cb0(arg0 + 0x44);
    func_ov013_02227c74(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
