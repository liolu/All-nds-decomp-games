/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_0209efc8();                         /* extern */
M2C_UNK func_0209f9d0();                         /* extern */
M2C_UNK func_020a6c10();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_ov003_02220d10;
extern M2C_UNK func_ov003_02220d70;

s32 func_ov003_02220dd4(s32 arg0) {
    func_02148bac(arg0 + 0x5F0, 4, 0x18, &func_ov003_02220d70);
    func_0209f9d0(arg0 + 0x59C);
    func_020a6c10(arg0 + 0x594);
    func_02148bac(arg0 + 0x4E4, 2, 0x40, &func_ov003_02220d10);
    func_0209efc8(arg0);
    func_02001870(arg0);
    return arg0;
}
