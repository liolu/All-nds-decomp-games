/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020a2818();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov031_02223024();                   /* extern */
extern M2C_UNK func_ov031_02222e58;

s32 func_ov031_0222326c(s32 arg0) {
    func_02002a58(arg0 + 0xCD4);
    func_ov031_02223024(arg0 + 0xC04);
    func_020aa800(arg0 + 0xBC8);
    func_02016c74(arg0 + 0xBC0);
    func_020b01b8(arg0 + 0xBB8);
    func_020a2818(arg0 + 0xBB4);
    func_020a2818(arg0 + 0xBAC);
    func_02002a58(arg0 + 0xB90);
    func_02148bac(arg0 + 0x48, 0x28, 0x48, &func_ov031_02222e58);
    func_020a17c8(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
