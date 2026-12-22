/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02020c4c();            /* extern */
M2C_UNK func_02023eb8();            /* extern */
M2C_UNK func_0202491c();                     /* extern */
M2C_UNK func_020249ec();                     /* extern */
M2C_UNK func_020249f0();                     /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_02024eb4();            /* extern */
M2C_UNK func_02071430();                      /* extern */
extern s32 data_020fc634;
extern M2C_UNK data_0217cbcc;

s32 func_020714f8(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x9EE);
            func_02020b20(2);
            func_02020c4c(0x9E7, 2);
            func_0202491c(0xAF);
            func_0202491c(0xAD);
            func_020249ec(0xAD);
            func_02024eb4(2, 0xC8);
            func_02023eb8(2, 1);
        /* fallthrough */
        case 15:                                        /* switch 1 */
            return 0;
        case 14:                                        /* switch 1 */
            func_020249f0(0xAD);
            M2C_FIELD(&data_0217cbcc, s32 *, 4) = 0;
            return 0;
        default:                                        /* switch 1 */
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x92B);
                    }
                    break;
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x6C42);
                    }
                    var_r0 = 0xA;
                block_21:
                    func_02024a38(var_r0);
                    break;
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x6C42);
                    }
                    var_r0 = 9;
                    goto block_21;
                case 5:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 2) {
                        func_02071430(arg0);
                    }
                    break;
            }
            return 0;
    }
}
