/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020aab50();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov097_0222dce8();                   /* extern */
extern M2C_UNK func_ov097_0222e908;

s32 func_ov097_0222f0c8(s32 arg0) {
    func_020a17c8(arg0 + 0x344);
    func_ov097_0222dce8(arg0 + 0x2A4);
    func_02148bac(arg0 + 0xE4, 5, 0x54, &func_ov097_0222e908);
    func_02002a58(arg0 + 0x50);
    func_020aab50(arg0 + 0x48);
    func_02016c68(arg0 + 0x40);
    func_02016c74(arg0 + 0x38);
    func_020b01b8(arg0 + 0x30);
    func_020aa800(arg0 + 0x24);
    func_020a17c8(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
