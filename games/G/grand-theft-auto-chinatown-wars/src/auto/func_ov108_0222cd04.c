/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov108_0222bc58();                   /* extern */
extern M2C_UNK func_02016cf4;

s32 func_ov108_0222cd04(s32 arg0) {
    func_02148bac(arg0 + 0x14C, 2, 8, &func_02016cf4);
    func_02016c74(arg0 + 0x118);
    func_020b01b8(arg0 + 0xF4);
    func_02016c74(arg0 + 0xEC);
    func_02002a58(arg0 + 0xE4);
    func_02016c68(arg0 + 0xD8);
    func_ov108_0222bc58(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
