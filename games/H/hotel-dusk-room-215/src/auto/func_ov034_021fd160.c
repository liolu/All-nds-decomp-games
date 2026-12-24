#include "m2c.h"

M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_02026594();                         /* extern */
M2C_UNK func_02026bdc();             /* extern */
M2C_UNK func_02064c80();                            /* extern */
s32 func_ov034_021fde80();                    /* extern */
s32 func_ov034_021fee84();                    /* extern */
s32 func_ov034_021ff17c();                    /* extern */
s32 func_ov034_021ff5dc();                    /* extern */
s32 func_ov034_0220020c();                    /* extern */

s32 func_ov034_021fd160(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s32 var_r4;

    var_r4 = 0;
    func_02064c80();
    func_02026594(arg0 + 0xC);
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x2AA);
            switch (temp_r1_2) {                        /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    func_0202649c(arg0 + 0xC, -1);
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
                    func_02026bdc(arg0 + 0xC, 0x3C);
                    break;
                case 1:                                     /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                    M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
                    M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
                    break;
            }
            break;
        case 5:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x2B2) = (s16) (M2C_FIELD(arg0, s16 *, 0x2B2) + 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x2B2) > 0x1E) {
                M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) M2C_FIELD(arg0, s16 *, 0x2AE);
                M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                M2C_FIELD(arg0, s16 *, 0x2AE) = -1;
                M2C_FIELD(arg0, s16 *, 0x2B2) = 0;
            }
            break;
        case 1:                                         /* switch 1 */
            var_r4 = func_ov034_021fde80(arg0);
            break;
        case 2:                                         /* switch 1 */
            var_r4 = func_ov034_021ff17c(arg0);
            break;
        case 3:                                         /* switch 1 */
            var_r4 = func_ov034_021fee84(arg0);
            break;
        case 4:                                         /* switch 1 */
            var_r4 = func_ov034_021ff5dc(arg0);
            break;
        case 6:                                         /* switch 1 */
            var_r4 = func_ov034_0220020c(arg0);
            break;
    }
    return var_r4;
}
