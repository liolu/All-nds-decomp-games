/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_020af3e8();                      /* extern */
M2C_UNK func_020b5a88();                         /* extern */

void *func_ov021_0222f688(void *arg0) {
    func_020b5a88(arg0 + 0x110);
    func_020af3e8(arg0 + 0xC8);
    func_020b5a88(arg0 + 0xC4);
    func_020af3e8(arg0 + 0x7C);
    func_020b5a88(arg0 + 0x78);
    func_020af3e8(arg0 + 0x30);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x28), arg0 + 0x28);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
