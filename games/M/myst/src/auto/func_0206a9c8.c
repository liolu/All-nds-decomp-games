/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                     /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02020c4c();            /* extern */
M2C_UNK func_02022950();            /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
s32 func_02090a94();   /* extern */
extern M2C_UNK data_020c95a0;
extern s32 data_020fc634;
extern M2C_UNK data_020fc6f8;
extern M2C_UNK data_020fc708;

s32 func_0206a9c8(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x900);
            func_02020b20(2);
            func_02020c4c(0x8FF, 2);
        /* fallthrough */
        case 15:                                        /* switch 1 */
            if ((func_02090a94(&data_020fc6f8, &data_020c95a0, 3) != 0) && (M2C_FIELD(&data_020fc708, s8 *, 1) != 0x31)) {

            } else {
                func_02022950(2, 3);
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
                        func_02024b28(0x4AE0);
                    }
                    break;
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x4BC3);
                    }
                    func_02024a38(0xA);
                    break;
            }
            return 0;
    }
}
