/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201b724();                     /* extern */
M2C_UNK func_0201c744();                     /* extern */
M2C_UNK func_0202ff00();                     /* extern */
s32 func_02030114();                                /* extern */
s32 func_0204c15c();                                /* extern */
M2C_UNK func_0207eab4(); /* extern */
s32 func_0207ec90();                                /* extern */
M2C_UNK func_0209e1bc();                     /* extern */
s32 func_020b94a4();                          /* extern */
s32 func_020c58b4();                                /* extern */
M2C_UNK func_020c5a80();                            /* extern */

s32 func_020bd374(void *arg0) {
    M2C_UNK var_r6;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x7C);
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r6 = 0x1B;
            if (func_020c58b4() == 2) {
                var_r6 = 0x1C;
                if (M2C_FIELD(arg0, s32 *, 0x44) != 1) {
                    var_r6 = 0x1D;
                }
            }
            func_0207eab4(func_020b94a4(arg0), var_r6, 0, 9, 1, 0);
            func_020c5a80();
            M2C_FIELD(arg0, u32 *, 0x7C) = 1U;
            break;
        case 1:
            if (func_0207ec90() == 0) {
                if (func_0204c15c() != 0) {
                    M2C_FIELD(arg0, u32 *, 0x7C) = (u32) (M2C_FIELD(arg0, u32 *, 0x7C) + 1);
                }
            }
            break;
        case 2:
            func_0202ff00(3);
            func_0209e1bc(1);
            M2C_FIELD(arg0, u32 *, 0x7C) = (u32) (M2C_FIELD(arg0, u32 *, 0x7C) + 1);
            break;
        case 3:
            if (func_02030114() == 0) {
                func_0201c744(0);
                func_0201b724(0xE);
            }
            break;
    }
    return 0;
}
