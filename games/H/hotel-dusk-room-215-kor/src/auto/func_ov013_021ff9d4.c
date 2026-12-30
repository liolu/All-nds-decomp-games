#include "m2c.h"

M2C_UNK func_020bd5b8();                   /* extern */
M2C_UNK func_020bd86c(); /* extern */
M2C_UNK func_020bd5e4(); /* extern */
M2C_UNK func_020bfd98();                   /* extern */
M2C_UNK func_ov013_021ff6c0(); /* extern */

void func_ov013_021ff9d4(M2C_UNK arg0, M2C_UNK *arg1) {
    s32 sp1C[16];

    func_020bd5b8(arg1);
    func_020bd5b8(sp1C);
    func_020bd5e4(sp1C, sp1C, 0, 0, 0x2000);
    func_020bd86c(arg1, sp1C, arg1);
    *(s32 *) 0x04000444 = 0;
    func_020bfd98(sp1C);
    func_ov013_021ff6c0(arg0, 0x1000, -0x1000, -0x1000, 0x1000, 0, 6, 0x10, 2, 0x3F800000, 0x1F);
    *(s32 *) 0x04000448 = 1;
}
