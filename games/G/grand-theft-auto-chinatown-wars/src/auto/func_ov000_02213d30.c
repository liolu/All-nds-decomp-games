/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_02016cf4();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020bbb74();                         /* extern */
M2C_UNK func_02148bac(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_ov000_022117d0();                   /* extern */

s32 func_ov000_02213d30(s32 arg0) {
    func_020aa800(arg0 + 0x88);
    func_020a17c8(arg0 + 0x80);
    func_02148bac(arg0 + 0x70, 2, 8, func_020a17c8);
    func_02016c74(arg0 + 0x68);
    func_020bbb74(arg0 + 0x54);
    func_02016cf4(arg0 + 0x4C);
    func_02016cf4(arg0 + 0x44);
    func_ov000_022117d0(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
