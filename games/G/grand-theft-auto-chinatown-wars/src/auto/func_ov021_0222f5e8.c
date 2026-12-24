/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_020af3e8();                      /* extern */
M2C_UNK func_020b45f0();                      /* extern */
M2C_UNK func_020b5a88();                      /* extern */

void *func_ov021_0222f5e8(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x90), arg0 + 0x90);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x88), arg0 + 0x88);
    func_020b5a88(arg0 + 0x84);
    func_020b5a88(arg0 + 0x80);
    func_020b5a88(arg0 + 0x7C);
    func_020b5a88(arg0 + 0x78);
    func_020b5a88(arg0 + 0x74);
    func_020b5a88(arg0 + 0x70);
    func_020b5a88(arg0 + 0x6C);
    func_020b5a88(arg0 + 0x68);
    func_020b5a88(arg0 + 0x64);
    func_020b45f0(arg0 + 0x60);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
