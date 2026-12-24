/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020aab50();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_02016c74;
extern M2C_UNK func_02016cf4;
extern M2C_UNK func_020aa800;
extern M2C_UNK func_020b01b8;

s32 func_ov006_02223b60(s32 arg0) {
    func_020aab50(arg0 + 0x450);
    func_02148bac(arg0 + 0x41C, 4, 0xC, &func_020aa800);
    func_02148bac(arg0 + 0x3FC, 4, 8, &func_02016c74);
    func_02148bac(arg0 + 0x3DC, 4, 8, &func_02016cf4);
    func_02148bac(arg0 + 0x3A8, 4, 8, &func_020b01b8);
    func_02001870(arg0);
    return arg0;
}
