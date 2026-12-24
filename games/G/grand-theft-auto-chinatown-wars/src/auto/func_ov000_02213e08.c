/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_ov000_022135c4;

s32 func_ov000_02213e08(s32 arg0) {
    func_02148bac(arg0 + 0x20, 6, 0x68, &func_ov000_022135c4);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
