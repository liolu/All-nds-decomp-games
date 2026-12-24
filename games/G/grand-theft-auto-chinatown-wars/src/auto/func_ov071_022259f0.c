/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_02016cf4();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_020aa800;

s32 func_ov071_022259f0(s32 arg0) {
    func_020b01b8(arg0 + 0x58);
    func_02016c74(arg0 + 0x50);
    func_02148bac(arg0 + 0x38, 2, 0xC, &func_020aa800);
    func_02016cf4(arg0 + 0x30);
    func_02016cf4(arg0 + 0x28);
    func_020a17c8(arg0 + 0x20);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
