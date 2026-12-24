/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_02016c68;
extern M2C_UNK func_020aa800;

s32 func_ov078_0222f658(s32 arg0) {
    func_02148bac(arg0 + 0x3C, 2, 0xC, &func_020aa800);
    func_02148bac(arg0 + 0x2C, 2, 8, &func_02016c68);
    func_020b01b8(arg0 + 0x24);
    func_02016c74(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
