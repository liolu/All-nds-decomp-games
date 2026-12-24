/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_ov070_0222d168;

s32 func_ov070_0222d374(s32 arg0) {
    func_02148bac(arg0 + 0x1C, 0xC, 0x88, &func_ov070_0222d168);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
