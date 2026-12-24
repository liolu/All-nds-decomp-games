/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov009_022218ac();                   /* extern */
extern M2C_UNK func_ov009_02221e68;
extern M2C_UNK func_ov009_02221e98;

s32 func_ov009_02223150(s32 arg0) {
    func_02148bac(arg0 + 0x90, 1, 0x24, &func_ov009_02221e98);
    func_02148bac(arg0 + 0x24, 3, 0x24, &func_ov009_02221e68);
    func_020b01b8(arg0 + 0x1C);
    func_ov009_022218ac(arg0);
    func_02001870(arg0);
    return arg0;
}
