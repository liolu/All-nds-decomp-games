/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02006448();                     /* extern */
M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02020c4c();            /* extern */
M2C_UNK func_02022950();            /* extern */
M2C_UNK func_02023ffc();            /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_02024d50();                         /* extern */
extern M2C_UNK data_020ca28c;
extern s32 data_020fc634;

s32 func_0200e6ec(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x103);
            if (M2C_FIELD(&data_020ca28c, s8 *, 5) == 0x30) {
                func_02020b20(2);
                func_02020c4c(0x102, 2);
            }
            func_02020b20(3);
        /* fallthrough */
        case 15:                                        /* switch 1 */
            if (M2C_FIELD(&data_020ca28c, s8 *, 5) == 0x30) {
                func_02022950(2, 5);
            }
            func_02023ffc(3, 6);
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
                        func_02024b28(0x6950);
                    }
                    var_r0 = 9;
                block_25:
                    func_02024a38(var_r0);
                    break;
                case 2:                                     /* switch 2 */
                case 4:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x715D);
                    }
                    var_r0 = 0xA;
                    goto block_25;
                case 7:                                     /* switch 2 */
                    func_02024d50(0x9A1);
            /* fallthrough */
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x685D);
                    }
                    break;
                case 5:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02006448(6);
                    }
                    break;
            }
            return 0;
    }
}
