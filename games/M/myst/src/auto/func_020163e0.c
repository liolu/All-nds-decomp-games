/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02020c4c();            /* extern */
M2C_UNK func_02022950();            /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
extern s32 data_020ca260;
extern s32 data_020ca270;
extern s32 data_020fc634;

s32 func_020163e0(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x227);
            if (data_020ca260 == 2) {
                func_02020b20(2);
                func_02020c4c(0x2AB, 2);
            }
            if (data_020ca270 == 1) {
                func_02020b20(3);
                func_02020c4c(0x2AC, 3);
            }
        /* fallthrough */
        case 15:                                        /* switch 1 */
            if (data_020ca260 == 2) {
                func_02022950(2, 5);
            }
            if (data_020ca270 == 1) {
                func_02022950(3, 6);
            }
            return 0;
        case 14:                                        /* switch 1 */
            return 0;
        default:                                        /* switch 1 */
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x11E82);
                    }
                    var_r0 = 9;
                block_21:
                    func_02024a38(var_r0);
                    break;
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x11E82);
                    }
                    var_r0 = 0xA;
                    goto block_21;
                case 4:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x11D4E);
                    }
                    break;
            }
            return 0;
    }
}
