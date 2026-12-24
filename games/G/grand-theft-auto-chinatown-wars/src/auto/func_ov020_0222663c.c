/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020a2a74();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_ov020_02225b20;

s32 func_ov020_0222663c(s32 arg0) {
    func_020a17c8(arg0 + 0x280);
    func_020a2a74(arg0 + 0x26C);
    func_02016c74(arg0 + 0x264);
    func_020b01b8(arg0 + 0x25C);
    func_02148bac(arg0 + 0x1C, 3, 0xC0, &func_ov020_02225b20);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
