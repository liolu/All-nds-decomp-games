/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov000_022129f4();                   /* extern */
extern M2C_UNK func_ov000_0221296c;

s32 func_ov000_02213ae0(s32 arg0) {
    func_ov000_022129f4(arg0 + 0x6BC);
    func_02148bac(arg0 + 0x28, 0xF, 0x70, &func_ov000_0221296c);
    func_020aa800(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
