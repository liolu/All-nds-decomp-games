/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov083_0222c084();                   /* extern */
M2C_UNK func_ov083_0222c0c0();                   /* extern */

s32 func_ov083_0222c6b0(s32 arg0) {
    func_02016c68(arg0 + 0x4C);
    func_ov083_0222c0c0(arg0 + 0x2C);
    func_ov083_0222c084(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
