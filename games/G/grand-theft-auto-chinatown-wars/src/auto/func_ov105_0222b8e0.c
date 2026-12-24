/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016cf4();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov105_0222afac();                   /* extern */
extern M2C_UNK func_020a794c;

s32 func_ov105_0222b8e0(s32 arg0) {
    func_02148bac(arg0 + 0x90, 4, 8, &func_020a794c);
    func_02016c68(arg0 + 0x88);
    func_02002a58(arg0 + 0x7C);
    func_02002a58(arg0 + 0x74);
    func_02016cf4(arg0 + 0x50);
    func_ov105_0222afac(arg0);
    func_02001870(arg0);
    return arg0;
}
