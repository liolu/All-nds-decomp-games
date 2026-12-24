/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a4e24();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov090_02226b20();                   /* extern */
M2C_UNK func_ov090_02226dd0();                   /* extern */
M2C_UNK func_ov090_02226e58();                   /* extern */
M2C_UNK func_ov090_02226ee4();                   /* extern */

s32 func_ov090_02227480(s32 arg0) {
    func_020b01b8(arg0 + 0xE00);
    func_020b01b8(arg0 + 0xDF8);
    func_ov090_02226b20(arg0 + 0x180);
    func_020a4e24(arg0 + 0x178);
    func_020a4e24(arg0 + 0x170);
    func_ov090_02226ee4(arg0 + 0x140);
    func_ov090_02226e58(arg0 + 0xAC);
    func_ov090_02226dd0(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
