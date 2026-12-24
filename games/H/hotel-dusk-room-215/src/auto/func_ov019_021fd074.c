#include "m2c.h"

M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026594();                         /* extern */
M2C_UNK func_02026bdc();             /* extern */
s32 func_0202778c();                 /* extern */
M2C_UNK func_02064c80();                            /* extern */
s32 func_ov019_021fd238();                    /* extern */
s32 func_ov019_021fd6f4();                    /* extern */
M2C_UNK func_ov019_021ff2dc();                /* extern */

s32 func_ov019_021fd074(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s32 var_r4;

    var_r4 = 0;
    func_02064c80();
    func_02026594(arg0 + 0xC);
    func_ov019_021ff2dc(arg0);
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
                    M2C_FIELD(arg0, s16 *, 0x2A8) = 2;
                    break;
            }
            break;
        case 2:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x2AC) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AC) + 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x2AC) > 0x1E) {
                M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
                M2C_FIELD(arg0, s16 *, 0x2AC) = 0;
            }
            break;
        case 1:                                         /* switch 1 */
            var_r4 = func_ov019_021fd238(arg0);
            break;
        case 3:                                         /* switch 1 */
            var_r4 = func_ov019_021fd6f4(arg0);
            break;
    }
    if (func_0202778c(arg0 + 0xC, 5) != 0) {
        func_020264d8(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    }
    return var_r4;
}
