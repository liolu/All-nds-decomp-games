#include "m2c.h"

M2C_UNK func_0208a314();                         /* extern */
M2C_UNK func_ov013_021ff910();        /* extern */
M2C_UNK func_ov013_021ffa98(); /* extern */
M2C_UNK func_ov013_022000d4(); /* extern */
M2C_UNK func_ov013_0220068c(); /* extern */
M2C_UNK func_ov013_0220190c();                   /* extern */

void func_ov013_02201fe8(s32 arg0) {
    s32 sp0[16];

    func_0208a314(arg0 + 0x57C);
    func_ov013_0220190c(arg0);
    func_ov013_021ff910(arg0, sp0);
    func_ov013_0220068c(arg0, sp0, 0);
    func_ov013_021ffa98(arg0, sp0, 0);
    func_ov013_022000d4(arg0, sp0, 0);
}
