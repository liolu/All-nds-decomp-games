/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020aab50();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov053_022259d0();                   /* extern */

s32 func_ov053_02225f60(s32 arg0) {
    func_02016c68(arg0 + 0x94);
    func_020aab50(arg0 + 0x90);
    func_020aa800(arg0 + 0x84);
    func_ov053_022259d0(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
