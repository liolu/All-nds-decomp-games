/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a17e8(); /* extern */
M2C_UNK func_020a7d78();              /* extern */
M2C_UNK func_020aa640();        /* extern */

void func_020b0d68(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];

    func_020a14b8(sp14);
    func_020a7d78(spC, arg0 + 0x48);
    func_02002008(sp8, 6);
    func_020aa640(sp1C, spC);
    func_020a1694(sp14, sp1C, sp8);
    func_020a17c8(spC);
    func_020a17e8(sp14, 1, 1, 1, 1, 0);
    func_020a17c8(sp14);
}
