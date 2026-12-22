/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202ffd4();   /* extern */
s32 func_02030114();                                /* extern */
void *func_02063f44();                              /* extern */
M2C_UNK func_0206c6e4();                     /* extern */
M2C_UNK func_0207dfd0();                            /* extern */
M2C_UNK func_0207dfe8();                            /* extern */
void *func_020c9264();                              /* extern */
M2C_UNK func_020c9288();                            /* extern */
M2C_UNK func_020c9388();                            /* extern */
s32 func_020c9464();                                /* extern */

s32 func_020c92b4(void) {
    u32 temp_r0_2;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r0_4;

    temp_r0   = func_020c9264();
    temp_r0_2 = M2C_FIELD(temp_r0, u32 *, 4);
    switch (temp_r0_2) {
        default:
            break;
        case 0:
            if (func_02030114() == 0) {
                temp_r0_3                       = func_02063f44();
                M2C_FIELD(temp_r0_3, u8 *, 0xC) = (u8) (M2C_FIELD(temp_r0_3, u8 *, 0xC) | 1);
                func_0206c6e4(1);
                func_0207dfe8();
                func_020c9388();
                M2C_FIELD(temp_r0, u32 *, 4) = 1U;
            }
            break;
        case 1:
            if (func_020c9464() == 0) {
                M2C_FIELD(temp_r0, u32 *, 4) = 2U;
            }
            break;
        case 2:
            temp_r0_4                       = func_02063f44();
            M2C_FIELD(temp_r0_4, u8 *, 0xC) = (u8) (M2C_FIELD(temp_r0_4, u8 *, 0xC) & 0xFE);
            func_0206c6e4(0);
            func_0207dfd0();
            func_0202ffd4(2, 2, 0x1F);
            M2C_FIELD(temp_r0, u32 *, 4) = 3U;
            break;
        case 3:
            if (func_02030114() == 0) {
                M2C_FIELD(func_02063f44(), s32 *, 4) = 1;
                func_020c9288();
            }
            break;
    }
    return 0;
}
