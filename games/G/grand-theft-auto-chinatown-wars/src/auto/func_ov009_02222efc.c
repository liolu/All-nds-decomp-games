/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov009_022218ac();                   /* extern */
extern M2C_UNK func_ov009_02221b98;

s32 func_ov009_02222efc(s32 arg0) {
    func_02148bac(arg0 + 0x1C, 4, 0x38, &func_ov009_02221b98);
    func_ov009_022218ac(arg0);
    func_02001870(arg0);
    return arg0;
}
