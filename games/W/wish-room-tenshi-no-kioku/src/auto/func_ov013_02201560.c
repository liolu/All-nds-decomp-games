#include "m2c.h"

M2C_UNK func_02089a44();                         /* extern */
M2C_UNK func_ov013_021fee88();        /* extern */
M2C_UNK func_ov013_021ff010(); /* extern */
M2C_UNK func_ov013_021ff64c(); /* extern */
M2C_UNK func_ov013_021ffc04(); /* extern */
M2C_UNK func_ov013_02200e84();                   /* extern */

void func_ov013_02201560(s32 arg0) {
    s32 sp0[16];

    func_02089a44(arg0 + 0x57C);
    func_ov013_02200e84(arg0);
    func_ov013_021fee88(arg0, sp0);
    func_ov013_021ffc04(arg0, sp0, 0);
    func_ov013_021ff010(arg0, sp0, 0);
    func_ov013_021ff64c(arg0, sp0, 0);
}
