/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_020248d8(); /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_02024d50();                         /* extern */
M2C_UNK func_0205685c();                     /* extern */
extern s32 data_020fc5fc;
extern s32 data_020fc618;
extern s32 data_020fc634;

s32 func_020432c4(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x3B6);
            data_020fc5fc = 0;
            func_020248d8(0x57, 0, 1, 0x32);
            return 0;
        case 15:                                        /* switch 1 */
            return 0;
        case 14:                                        /* switch 1 */
            data_020fc618 = 0;
            data_020fc5fc = 0;
        /* fallthrough */
        default:                                        /* switch 1 */
            if ((data_020fc5fc == 0) && (data_020fc618 != 0)) {
                func_0205685c(4);
                data_020fc5fc = 1;
            }
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x14546);
                    }
                    var_r0 = 0xA;
                block_22:
                    func_02024a38(var_r0);
                    break;
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x14312);
                    }
                    var_r0 = 9;
                    goto block_22;
                case 5:                                     /* switch 2 */
                    func_02024d50(0x54D4);
            /* fallthrough */
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x4A31);
                    }
                    break;
            }
            return 0;
    }
}
