/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a2a74();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_ov087_0222a7d8;

s32 func_ov087_0222abbc(s32 arg0) {
    func_020a2a74(arg0 + 0x234);
    func_02148bac(arg0 + 0x1C, 2, 0x10C, &func_ov087_0222a7d8);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
