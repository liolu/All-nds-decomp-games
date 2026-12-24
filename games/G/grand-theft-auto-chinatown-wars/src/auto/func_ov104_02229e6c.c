/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_ov104_02229b7c;

s32 func_ov104_02229e6c(s32 arg0) {
    func_02148bac(arg0 + 0x3C, 0xA, 0xA4, &func_ov104_02229b7c);
    func_02002a58(arg0 + 0x30);
    func_02002a58(arg0 + 0x28);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
