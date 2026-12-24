/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_ov050_0222890c;

s32 func_ov050_022289b8(s32 arg0) {
    func_02148bac(arg0 + 0xE8, 2, 0x4C, &func_ov050_0222890c);
    func_02148bac(arg0 + 0x50, 2, 0x4C, &func_ov050_0222890c);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
