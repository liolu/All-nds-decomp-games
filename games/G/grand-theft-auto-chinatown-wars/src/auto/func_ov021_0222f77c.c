/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_02002a58;
extern M2C_UNK func_020a17c8;

s32 func_ov021_0222f77c(s32 arg0) {
    func_02148bac(arg0 + 0xBC, 0xC, 8, &func_020a17c8);
    func_02148bac(arg0 + 0x3C, 0xC, 8, &func_02002a58);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
