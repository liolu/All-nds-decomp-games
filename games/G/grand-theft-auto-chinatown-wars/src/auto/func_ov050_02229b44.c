/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_02016c68;
extern M2C_UNK func_02016c74;
extern M2C_UNK func_020b01b8;

s32 func_ov050_02229b44(s32 arg0) {
    func_02148bac(arg0 + 0x104, 8, 8, &func_02016c68);
    func_02148bac(arg0 + 0xBC, 9, 8, &func_020b01b8);
    func_02148bac(arg0 + 0x7C, 8, 8, &func_02016c74);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
