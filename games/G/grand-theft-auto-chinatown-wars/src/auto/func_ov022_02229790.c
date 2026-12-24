/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_02016cf4();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov022_02229058();                   /* extern */
M2C_UNK func_ov022_022290a8();                   /* extern */
extern M2C_UNK func_020b01b8;
extern M2C_UNK func_ov022_02229320;

s32 func_ov022_02229790(s32 arg0) {
    func_02002a58(arg0 + 0x7A8);
    func_02002a58(arg0 + 0x7A0);
    func_02002a58(arg0 + 0x798);
    func_02002a58(arg0 + 0x790);
    func_02002a58(arg0 + 0x788);
    func_02148bac(arg0 + 0x754, 4, 8, &func_020b01b8);
    func_02148bac(arg0 + 0xC4, 4, 0x1A4, &func_ov022_02229320);
    func_020aa800(arg0 + 0xB0);
    func_ov022_022290a8(arg0 + 0x78);
    func_02016c74(arg0 + 0x70);
    func_02016cf4(arg0 + 0x68);
    func_02016c68(arg0 + 0x60);
    func_ov022_02229058(arg0 + 0x20);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
