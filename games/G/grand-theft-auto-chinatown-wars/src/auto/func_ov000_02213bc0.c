/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov000_022117d0();                   /* extern */
M2C_UNK func_ov000_02213234();                   /* extern */
extern M2C_UNK func_ov000_02211a6c;
extern M2C_UNK func_ov000_02213190;

s32 func_ov000_02213bc0(s32 arg0) {
    func_ov000_02213234(arg0 + 0x90C);
    func_02148bac(arg0 + 0x80C, 2, 0x7C, &func_ov000_02211a6c);
    func_02148bac(arg0 + 0x188, 0x1B, 0x28, &func_ov000_02213190);
    func_ov000_022117d0(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
