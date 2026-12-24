#include "m2c.h"

M2C_UNK func_02026330(); /* extern */
M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_02026518();             /* extern */
M2C_UNK func_02026bdc();             /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_02081550();              /* extern */
M2C_UNK func_ov034_021fd40c();                /* extern */
M2C_UNK func_ov034_021fd470();                /* extern */
M2C_UNK func_ov034_021fdb64();                /* extern */
M2C_UNK func_ov034_021fdd84();                /* extern */
M2C_UNK func_ov034_02200364();                /* extern */
M2C_UNK func_ov034_022003f8();                /* extern */
extern M2C_UNK data_0210bc08;

s32 func_ov034_0220020c(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AA);
    var_r4  = 0;
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            func_02026c20(arg0 + 0xC, 0x3C);
            break;
        case 1:                                         /* switch 1 */
            if (func_02081550(&data_0210bc08, 0) != 0) {
                if (M2C_FIELD(arg0, s16 *, 0x2AE) == -1) {
                    var_r4 = 2;
                } else {
                    func_ov034_021fd40c(arg0);
                    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2AE);
                    switch (temp_r0_2) {                /* switch 2 */
                        default:                            /* switch 2 */
                            break;
                        case 2:                             /* switch 2 */
                            func_ov034_02200364(arg0);
                            func_ov034_021fd470(arg0);
                            func_0202649c(arg0 + 0xC, -1);
                            break;
                        case 1:                             /* switch 2 */
                            func_ov034_022003f8(arg0);
                            func_ov034_021fdb64(arg0);
                            func_0202649c(arg0 + 0xC, -1);
                            break;
                        case 3:                             /* switch 2 */
                            func_ov034_02200364(arg0);
                            func_ov034_021fdd84(arg0);
                            func_02026518(arg0 + 0xC, 5);
                            func_02026330(arg0 + 0xC, 0x10, 5, 0);
                            func_0202649c(arg0 + 0xC, -1);
                            break;
                        case 4:                             /* switch 2 */
                            func_ov034_022003f8(arg0);
                            func_ov034_021fdb64(arg0);
                            break;
                    }
                    M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
                    M2C_FIELD(arg0, s16 *, 0x2B0) = (s16) M2C_FIELD(arg0, s16 *, 0x2AE);
                    func_02026bdc(arg0 + 0xC, 0x3C);
                }
            }
            break;
    }
    return var_r4;
}
