/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_02016c74;
extern M2C_UNK func_020b01b8;

s32 func_ov087_0222acac(s32 arg0) {
    func_02148bac(arg0 + 0x420, 2, 8, &func_020b01b8);
    func_02148bac(arg0 + 0x3E0, 8, 8, &func_02016c74);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
