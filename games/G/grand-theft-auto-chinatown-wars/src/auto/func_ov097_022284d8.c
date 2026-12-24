/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02001968();              /* extern */
M2C_UNK func_020a2b30();   /* extern */
M2C_UNK func_020a2b90();         /* extern */
M2C_UNK func_020abbdc();   /* extern */
M2C_UNK func_ov097_02220d6c(); /* extern */
M2C_UNK func_ov097_0222853c(); /* extern */

void func_ov097_022284d8(void *arg0) {
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];

    func_020a2b90(sp10, arg0 + 0x24, arg0 + 0x20);
    func_020abbdc(sp14, sp10, arg0 + 0x2C);
    func_ov097_02220d6c(sp18, arg0 + 0x20, sp14);
    func_02001960(arg0 + 0x38, sp18);
    func_02001968(sp0, arg0 + 0x28);
    func_020a2b30(sp4, M2C_FIELD(arg0, s32 *, 0x40), sp0);
    func_ov097_0222853c(spC, arg0 + 0x38, sp4);
    func_02001960(arg0 + 0x3C, spC);
}
