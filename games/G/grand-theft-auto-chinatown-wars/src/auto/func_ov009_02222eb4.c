/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov009_022218ac();                   /* extern */
extern M2C_UNK func_ov009_02221b04;

s32 func_ov009_02222eb4(s32 arg0) {
    func_02148bac(arg0 + 0x1C, 8, 0x30, &func_ov009_02221b04);
    func_ov009_022218ac(arg0);
    func_02001870(arg0);
    return arg0;
}
