#include "m2c.h"

M2C_UNK func_020be934();                   /* extern */
M2C_UNK func_020be9ec(); /* extern */
M2C_UNK func_020bee3c(); /* extern */
M2C_UNK func_020c0cc4();                   /* extern */
M2C_UNK func_ov013_02202100(); /* extern */

void func_ov013_02202350(M2C_UNK arg0, M2C_UNK *arg1) {
    s32 sp1C[16];

    func_020be934(arg1);
    func_020be934(sp1C);
    func_020bee3c(sp1C, sp1C, 0, 0, 0x2000);
    func_020be9ec(arg1, sp1C, arg1);
    *(s32 *) 0x04000444 = 0;
    func_020c0cc4(sp1C);
    func_ov013_02202100(arg0, 0x3000, -0x1000, -0x1571, 0x1571, 0, 6, 0, 2, 0x3F800000, 0x1F);
    *(s32 *) 0x04000448 = 1;
}
