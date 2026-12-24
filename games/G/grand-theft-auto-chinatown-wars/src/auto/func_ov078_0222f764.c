/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_02016cf4;
extern M2C_UNK func_020a4e24;

s32 func_ov078_0222f764(s32 arg0) {
    func_02148bac(arg0 + 0x18C, 0x14, 8, &func_02016cf4);
    func_02148bac(arg0 + 0x1C, 0xA, 8, &func_020a4e24);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
