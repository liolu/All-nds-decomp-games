/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_ov087_0222a29c;

s32 func_ov087_0222ac1c(s32 arg0) {
    func_02002a58(arg0 + 0xB98);
    func_02002a58(arg0 + 0xB90);
    func_02148bac(arg0 + 0x1C, 0xC, 0x90, &func_ov087_0222a29c);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
