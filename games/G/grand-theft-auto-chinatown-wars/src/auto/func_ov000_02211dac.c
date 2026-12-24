/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a4e24();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_ov000_022116ac;

s32 func_ov000_02211dac(s32 arg0) {
    func_020aa800(arg0 + 0xC4);
    func_020aa800(arg0 + 0xB4);
    func_020a4e24(arg0 + 0x94);
    func_02148bac(arg0 + 0x2C, 2, 0x34, &func_ov000_022116ac);
    func_020b01b8(arg0 + 0x24);
    func_02016c74(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
