/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov000_022117b4();                   /* extern */
M2C_UNK func_ov000_022117d0();                   /* extern */
M2C_UNK func_ov000_022117e8();                   /* extern */
extern M2C_UNK func_ov000_022117c0;

s32 func_ov000_02211a28(s32 arg0) {
    func_ov000_022117b4(arg0 + 0xAC0);
    func_02148bac(arg0 + 0x2A0, 0x2F, 0x2C, &func_ov000_022117c0);
    func_ov000_022117d0(arg0 + 0x44);
    func_ov000_022117e8(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
