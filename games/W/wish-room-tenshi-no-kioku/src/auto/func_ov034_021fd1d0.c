#include "m2c.h"

M2C_UNK func_0202657c();             /* extern */
M2C_UNK func_02026674();                         /* extern */
M2C_UNK func_02026cbc();             /* extern */
M2C_UNK func_02065134();                            /* extern */
s32 func_ov034_021fdef0();                    /* extern */
s32 func_ov034_021feef4();                    /* extern */
s32 func_ov034_021ff1dc();                    /* extern */
s32 func_ov034_021ff64c();                    /* extern */
s32 func_ov034_0220025c();                    /* extern */

s32 func_ov034_021fd1d0(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s32 var_r4;

    var_r4 = 0;
    func_02065134();
    func_02026674(arg0 + 0xC);
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x2ac);
            switch (temp_r1_2) {                        /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    func_0202657c(arg0 + 0xC, -1);
                    M2C_FIELD(arg0, s16 *, 0x2ac) = 1;
                    func_02026cbc(arg0 + 0xC, 0x3C);
                    break;
                case 1:                                     /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x2ac) = 0;
                    M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
                    M2C_FIELD(arg0, s16 *, 0x2B2) = 1;
                    break;
            }
            break;
        case 5:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x2B6) = (s16) (M2C_FIELD(arg0, s16 *, 0x2B6) + 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x2B6) > 0x1E) {
                M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) M2C_FIELD(arg0, s16 *, 0x2B2);
                M2C_FIELD(arg0, s16 *, 0x2ac) = 0;
                M2C_FIELD(arg0, s16 *, 0x2B2) = -1;
                M2C_FIELD(arg0, s16 *, 0x2B6) = 0;
            }
            break;
        case 1:                                         /* switch 1 */
            var_r4 = func_ov034_021fdef0(arg0);
            break;
        case 2:                                         /* switch 1 */
            var_r4 = func_ov034_021ff1dc(arg0);
            break;
        case 3:                                         /* switch 1 */
            var_r4 = func_ov034_021feef4(arg0);
            break;
        case 4:                                         /* switch 1 */
            var_r4 = func_ov034_021ff64c(arg0);
            break;
        case 6:                                         /* switch 1 */
            var_r4 = func_ov034_0220025c(arg0);
            break;
    }
    return var_r4;
}
