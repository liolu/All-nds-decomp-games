/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02020c4c();            /* extern */
M2C_UNK func_02022950();            /* extern */
M2C_UNK func_02024918();                            /* extern */
M2C_UNK func_0202491c();                     /* extern */
M2C_UNK func_02024920();                     /* extern */
M2C_UNK func_020249b4();                            /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_02025478();            /* extern */
M2C_UNK func_02025840();                            /* extern */
extern s32 data_020fc580;
extern s32 data_020fc634;

s32 func_020370ac(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x573);
            func_0202491c(0x97);
            func_02020b20(3);
            func_02020c4c(0x582, 3);
            func_02025840();
            if (data_020fc580 != 0) {
                func_02024918();
                func_02024920(0x97);
                func_02025478(3, 5);
                data_020fc580 = 0;
            }
            func_020249b4();
        /* fallthrough */
        case 15:                                        /* switch 1 */
            func_02022950(3, 5);
            return 0;
        case 14:                                        /* switch 1 */
            return 0;
        default:                                        /* switch 1 */
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        var_r0 = 0xA2CE;
                    block_15:
                        func_02024b28(var_r0);
                    }
                    break;
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        var_r0 = 0x1145;
                        goto block_15;
                    }
                    break;
                case 4:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x12F2);
                    }
                    func_02024a38(0xA);
                    break;
            }
            return 0;
    }
}
