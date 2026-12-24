/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016cf4();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov050_02228c7c();                   /* extern */
extern M2C_UNK func_020a6bcc;
extern M2C_UNK func_020a7d34;
extern M2C_UNK func_ov050_022293bc;

s32 func_ov050_022299f8(s32 arg0) {
    func_02148bac(arg0 + 0x74, 2, 0x48, &func_ov050_022293bc);
    func_02016cf4(arg0 + 0x6C);
    func_02002a58(arg0 + 0x60);
    func_02002a58(arg0 + 0x58);
    func_02148bac(arg0 + 0x48, 2, 8, &func_020a7d34);
    func_02148bac(arg0 + 0x38, 2, 8, &func_020a6bcc);
    func_ov050_02228c7c(arg0);
    func_02001870(arg0);
    return arg0;
}
