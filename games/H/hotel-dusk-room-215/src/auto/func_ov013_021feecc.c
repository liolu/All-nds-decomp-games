#include "m2c.h"

M2C_UNK func_020bc890();                   /* extern */
M2C_UNK func_020bc948(); /* extern */
M2C_UNK func_020bcd98(); /* extern */
M2C_UNK func_020bec20();                   /* extern */
M2C_UNK func_ov013_021febb8(); /* extern */

void func_ov013_021feecc(M2C_UNK arg0, M2C_UNK *arg1) {
    s32 sp1C[16];

    func_020bc890(arg1);
    func_020bc890(sp1C);
    func_020bcd98(sp1C, sp1C, 0, 0, 0x2000);
    func_020bc948(arg1, sp1C, arg1);
    *(s32 *) 0x04000444 = 0;
    func_020bec20(sp1C);
    func_ov013_021febb8(arg0, 0x1000, -0x1000, -0x1000, 0x1000, 0, 6, 0x10, 2, 0x3F800000, 0x1F);
    *(s32 *) 0x04000448 = 1;
}
