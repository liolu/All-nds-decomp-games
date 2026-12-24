/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov097_02225620();                /* extern */
M2C_UNK func_ov097_02226100();           /* extern */

void func_ov097_022259c8(void *arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    M2C_FIELD(arg0, s8 *, 0xA0) = 0;
    func_02002008(&sp0, M2C_FIELD(arg0, s32 *, 0x94));
    func_02002008(&sp4, M2C_FIELD(arg0, s32 *, 0x90));
    func_020b778c(&sp8, &sp4, &sp0);
    func_02001960(arg0 + 0x74, &sp8);
    func_ov097_02226100(arg0, 1);
    func_ov097_02225620(arg0);
}
