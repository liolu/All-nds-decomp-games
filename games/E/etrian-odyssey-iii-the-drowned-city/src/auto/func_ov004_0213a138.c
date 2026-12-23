/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201b724();                     /* extern */
M2C_UNK func_0201e268();                            /* extern */
M2C_UNK func_0202b994();   /* extern */
s32 func_0202baa4();                         /* extern */
M2C_UNK func_0202bae0();                     /* extern */
M2C_UNK func_0202bb00();                     /* extern */
M2C_UNK func_0202bb14();                     /* extern */
M2C_UNK func_0202bc88();                     /* extern */
s32 func_02079b6c(); /* extern */
void *func_ov004_02139b18();                        /* extern */
void *func_ov004_02139b28();                        /* extern */

s32 func_ov004_0213a138(void) {
    u32 temp_r1;
    u32 var_r0;
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_ov004_02139b18();
    func_0201e268();
    temp_r0 = func_ov004_02139b28();
    temp_r1 = M2C_FIELD(temp_r4, u32 *, 0x88);
    switch (temp_r1) {
        default:
            break;
        case 0:
            M2C_FIELD(temp_r0, M2C_UNK(**)(), 0x14)();
            if (func_0202baa4(0x18) == 0) {
                func_0202bae0(0);
                func_0202bb00(0x18);
                func_0202bb14(0x18);
                func_0202b994(0x18, 0, 0);
            }
            var_r0 = 1;
        block_11:
            M2C_FIELD(temp_r4, u32 *, 0x88) = var_r0;
            break;
        case 1:
            if (M2C_FIELD(temp_r0, s32(**)(), 0x18)() != 0) {
                func_0202bc88(0x3C);
                var_r0 = 2;
                goto block_11;
            }
            break;
        case 2:
            if (func_02079b6c(temp_r4 + 0x94, 0x3C, 0, 0x1F, M2C_FIELD(temp_r4, s32 *, 0x8C)) != 0) {
                M2C_FIELD(temp_r4, s32 *, 0x8C) = 0;
                M2C_FIELD(temp_r4, u32 *, 0x88) = 3U;
            } else {
                M2C_FIELD(temp_r4, s32 *, 0x8C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x8C) + 1);
            }
            break;
        case 3:
            M2C_FIELD(temp_r0, M2C_UNK(**)(), 0x1C)();
            var_r0 = 4;
            goto block_11;
        case 4:
            func_0201b724(0x17);
            break;
    }
    return 0;
}
