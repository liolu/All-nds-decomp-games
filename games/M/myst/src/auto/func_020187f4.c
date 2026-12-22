/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                     /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02020c4c();            /* extern */
M2C_UNK func_02022950();            /* extern */
M2C_UNK func_02023ffc();            /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_02025848();                     /* extern */
extern s32 data_020ca268;
extern s32 data_020fc634;

s32 func_020187f4(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x29C);
            if (data_020ca268 == 2) {
                func_02020b20(2);
                func_02020c4c(0x29B, 2);
            }
            func_02020b20(3);
        /* fallthrough */
        case 15:                                        /* switch 1 */
            if (data_020ca268 == 2) {
                func_02022950(2, 4);
            }
            func_02023ffc(3, 5);
            return 0;
        case 14:                                        /* switch 1 */
            return 0;
        default:                                        /* switch 1 */
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x1188F);
                    }
                    var_r0 = 9;
                block_24:
                    func_02024a38(var_r0);
                    break;
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x1188F);
                    }
                    var_r0 = 0xA;
                    goto block_24;
                case 3:                                     /* switch 2 */
                case 6:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02025848(9);
                        func_02024b28(0x11949);
                    }
                    break;
            }
            return 0;
    }
}
