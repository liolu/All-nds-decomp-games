/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02020c4c();            /* extern */
M2C_UNK func_02022950();            /* extern */
M2C_UNK func_020248d8(); /* extern */
M2C_UNK func_0202491c();                     /* extern */
M2C_UNK func_02024920();                     /* extern */
M2C_UNK func_020249b4();                            /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_02024d50();                         /* extern */
extern s32 data_020ca258;
extern s32 data_020ca268;
extern s32 data_020fc634;

s32 func_02019898(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x1F7);
            func_02020b20(2);
            func_02020c4c(0x1F6, 2);
            func_0202491c(3);
            func_020248d8(0xF9, 3, 1, 0xFA);
            return 0;
        case 15:                                        /* switch 1 */
            if (data_020ca268 == 3) {
                func_02022950(2, 4);
            }
            return 0;
        case 14:                                        /* switch 1 */
            func_020249b4();
            return 0;
        default:                                        /* switch 1 */
            if (data_020ca258 != 0) {
                func_02024920(0xAC);
            }
            data_020ca258 = 0;
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x1689D);
                    }
                    var_r0 = 9;
                block_23:
                    func_02024a38(var_r0);
                    break;
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x1689D);
                    }
                    var_r0 = 0xA;
                    goto block_23;
                case 5:                                     /* switch 2 */
                    func_02024d50(0x12AD7);
            /* fallthrough */
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x1314E);
                    }
                    break;
            }
            return 0;
    }
}
