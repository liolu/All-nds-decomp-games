/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0204c190();             /* extern */
M2C_UNK func_02061c40();                      /* extern */
M2C_UNK func_02062044();                  /* extern */
M2C_UNK func_0206295c();    /* extern */
M2C_UNK func_020629ac();    /* extern */
M2C_UNK func_02062ad0();    /* extern */

void func_0204c3e4(void *arg0) {
    u8 temp_r0;
    u8 temp_r1;
    u8 var_r4;

    func_0204c190(arg0, 1);
    var_r4                        = 0;
    M2C_FIELD(arg0, s16 *, 0x360) = 0;
    temp_r0                       = M2C_FIELD(arg0, u8 *, 0x344);
    switch (temp_r0) {
        case 2:
        case 3:
            break;
        default:
            break;
        case 0:
            temp_r1 = M2C_FIELD(arg0, u8 *, 0x345);
            if ((u32) (u8) (temp_r1 + 0xFE) <= 1U) {
                do {
                    func_02062044(arg0 + 0x7B4, var_r4);
                    var_r4 += 1;
                } while ((u32) var_r4 < 0x26U);
                func_02062ad0(arg0 + 0x7B4, 6, 1);
            } else if (temp_r1 == 1) {
                func_02061c40(arg0 + 0x7B4);
                func_020629ac(arg0 + 0x7B4, 6, 1);
            }
            break;
        case 1:
            if ((u32) (u8) (M2C_FIELD(arg0, u8 *, 0x345) + 0xFE) <= 1U) {
                do {
                    func_02062044(arg0 + 0x7B4, var_r4);
                    var_r4 += 1;
                } while ((u32) var_r4 < 0x26U);
                func_02062ad0(arg0 + 0x7B4, 6, 1);
                func_02061c40(arg0 + 0x7B4);
            }
            func_020629ac(arg0 + 0x7B4, 0xB, 1);
            break;
    }
    func_0206295c(arg0 + 0x7B4, 5, 0xB);
    if ((s32) M2C_FIELD(arg0, s8 *, 0x698) > 0) {
        M2C_FIELD(arg0, s8 *, 0x698) = -1;
    }
}
