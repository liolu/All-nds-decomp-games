/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                     /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02020c4c();            /* extern */
M2C_UNK func_020226fc();                     /* extern */
M2C_UNK func_02022744();                     /* extern */
M2C_UNK func_02022950();            /* extern */
M2C_UNK func_020248d8(); /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_02024d50();                         /* extern */
extern s32 data_020fc634;
extern s32 data_0217cbac;

s32 func_0206e850(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x980);
            func_02020b20(2);
            func_02020c4c(0x97F, 2);
            func_020248d8(9, 0, 1, 0xAF);
        /* fallthrough */
        case 15:                                        /* switch 1 */
            if (data_0217cbac == 1) {
                func_02022950(2, 3);
                func_020226fc(4);
                func_020226fc(5);
            } else {
                func_02022744(4);
                func_02022744(5);
            }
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
                        func_02024b28(0x12B1);
                    }
                    var_r0 = 0xA;
                block_22:
                    func_02024a38(var_r0);
                    break;
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x1103);
                    }
                    var_r0 = 9;
                    goto block_22;
                case 5:                                     /* switch 2 */
                    func_02024d50(0x4476);
            /* fallthrough */
                case 4:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x4184);
                    }
                    break;
            }
            return 0;
    }
}
