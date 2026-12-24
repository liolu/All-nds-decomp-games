/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                      /* extern */
M2C_UNK func_020b5a88();                         /* extern */

void *func_ov021_0222fba4(void *arg0) {
    func_020b5a88(arg0 + 0x274);
    func_020b5a88(arg0 + 0x270);
    func_020af3e8(arg0 + 0x228);
    func_020b5a88(arg0 + 0x224);
    func_020af3e8(arg0 + 0x1DC);
    func_020b5a88(arg0 + 0x1D8);
    func_020af3e8(arg0 + 0x190);
    func_020b5a88(arg0 + 0x18C);
    func_020af3e8(arg0 + 0x144);
    func_020b5a88(arg0 + 0x140);
    func_020af3e8(arg0 + 0xF8);
    func_020b5a88(arg0 + 0xF4);
    func_020af3e8(arg0 + 0xAC);
    func_020b5a88(arg0 + 0xA8);
    func_020af3e8(arg0 + 0x60);
    func_020a17c8(arg0 + 0x58);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x44), arg0 + 0x44);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x3C), arg0 + 0x3C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
