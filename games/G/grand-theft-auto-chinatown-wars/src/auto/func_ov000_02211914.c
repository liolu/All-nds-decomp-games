/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov000_022117d0();                   /* extern */
extern M2C_UNK func_ov000_02211870;

s32 func_ov000_02211914(s32 arg0) {
    func_02148bac(arg0 + 0xD4, 0xC, 0x70, &func_ov000_02211870);
    func_ov000_022117d0(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
