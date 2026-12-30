#include "m2c.h"

M2C_UNK func_020bcb7c();                   /* extern */
M2C_UNK func_020bcc34(); /* extern */
M2C_UNK func_020bd084(); /* extern */
M2C_UNK func_020bef0c();                   /* extern */
M2C_UNK func_ov013_021fec38(); /* extern */

void func_ov013_021fef4c(M2C_UNK arg0, M2C_UNK *arg1) {
    s32 sp1C[16];

    func_020bcb7c(arg1);
    func_020bcb7c(sp1C);
    func_020bd084(sp1C, sp1C, 0, 0, 0x2000);
    func_020bcc34(arg1, sp1C, arg1);
    *(s32 *) 0x04000444 = 0;
    func_020bef0c(sp1C);
    func_ov013_021fec38(arg0, 0x1000, -0x1000, -0x1000, 0x1000, 0, 6, 0x10, 2, 0x3F800000, 0x1F);
    *(s32 *) 0x04000448 = 1;
}
