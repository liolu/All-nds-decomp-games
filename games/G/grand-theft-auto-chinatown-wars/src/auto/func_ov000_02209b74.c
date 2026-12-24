/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a1820(); /* extern */
M2C_UNK func_020b25ac();              /* extern */

void func_ov000_02209b74(void *arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];

    func_020a14b8(sp10);
    func_02002008(spC, 0x1E);
    func_020b25ac(sp18, M2C_FIELD(arg0, s32 *, 0x1C));
    func_020a1694(sp10, sp18, spC);
    func_020a1820(sp10, 0xA, 1, 1, 0, 0, 1);
    func_020a17c8(sp10);
}
