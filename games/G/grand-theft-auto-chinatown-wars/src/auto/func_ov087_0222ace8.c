/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov087_02229e48();                   /* extern */
extern M2C_UNK func_020a17c8;

s32 func_ov087_0222ace8(s32 arg0) {
    func_02002a58(arg0 + 0x5C);
    func_02148bac(arg0 + 0x4C, 2, 8, &func_020a17c8);
    func_02016c68(arg0 + 0x44);
    func_02016c74(arg0 + 0x3C);
    func_ov087_02229e48(arg0);
    func_02001870(arg0);
    return arg0;
}
