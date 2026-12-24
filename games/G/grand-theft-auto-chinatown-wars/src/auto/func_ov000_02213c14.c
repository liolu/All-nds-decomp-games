/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov000_022117d0();                   /* extern */
M2C_UNK func_ov000_02211b30();                   /* extern */
extern M2C_UNK func_ov000_0221345c;

s32 func_ov000_02213c14(s32 arg0) {
    func_02148bac(arg0 + 0xCC, 0x51, 0x20, &func_ov000_0221345c);
    func_ov000_02211b30(arg0 + 0x44);
    func_ov000_022117d0(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
