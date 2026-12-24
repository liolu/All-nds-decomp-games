#include "m2c.h"

M2C_UNK func_020895f4();                         /* extern */
M2C_UNK func_ov013_021fee08();        /* extern */
M2C_UNK func_ov013_021fef90(); /* extern */
M2C_UNK func_ov013_021ff5cc(); /* extern */
M2C_UNK func_ov013_021ffb84(); /* extern */
M2C_UNK func_ov013_02200e04();                   /* extern */

void func_ov013_022014e0(s32 arg0) {
    s32 sp0[16];

    func_020895f4(arg0 + 0x57C);
    func_ov013_02200e04(arg0);
    func_ov013_021fee08(arg0, sp0);
    func_ov013_021ffb84(arg0, sp0, 0);
    func_ov013_021fef90(arg0, sp0, 0);
    func_ov013_021ff5cc(arg0, sp0, 0);
}
