/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                     /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02020c4c();                /* extern */
M2C_UNK func_02022950();            /* extern */
M2C_UNK func_02024a38();                     /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_02024d50();                         /* extern */
extern s32 data_020fc6ec;

s32 func_02040358(void *arg0) {
    M2C_UNK var_r0;
    s16 temp_r0_2;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_02020b20(2);
            func_02020c4c(0x35B, 2);
            func_0202038c(0x35C);
        /* fallthrough */
        case 15:                                        /* switch 1 */
            if (data_020fc6ec == 1) {
                func_02022950(2, 4);
            }
        /* fallthrough */
        case 14:                                        /* switch 1 */
            return 0;
        default:                                        /* switch 1 */
            func_02024a38(8);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x4F02);
                    }
                    var_r0 = 0xA;
                block_20:
                    func_02024a38(var_r0);
                    break;
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x4F02);
                    }
                    var_r0 = 9;
                    goto block_20;
                case 5:                                     /* switch 2 */
                    func_02024d50(0x54D4);
            /* fallthrough */
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x5087);
                    }
                    break;
            }
            return 0;
    }
}
