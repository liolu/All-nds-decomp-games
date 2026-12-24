/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov000_021ff104();                   /* extern */
extern M2C_UNK func_020a17c8;
extern M2C_UNK func_020aa800;

s32 func_ov000_02213a94(s32 arg0) {
    func_02148bac(arg0 + 0xBC, 2, 0xC, &func_020aa800);
    func_ov000_021ff104(arg0 + 0x48);
    func_02148bac(arg0 + 0x30, 2, 8, &func_020a17c8);
    func_02148bac(arg0 + 0x20, 2, 8, &func_020a17c8);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
