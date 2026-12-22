/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200155c();            /* extern */
M2C_UNK func_0202038c();                     /* extern */
M2C_UNK func_0202491c();                     /* extern */
M2C_UNK func_02024920();                     /* extern */
M2C_UNK func_020249b4();                            /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_0204a6a4();                            /* extern */
extern s32 data_020fc634;
extern M2C_UNK data_020fc854;

s32 func_0204a790(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x30C);
            func_0202491c(2);
            M2C_FIELD(&data_020fc854, s32 *, 0xC) = 0;
        /* fallthrough */
        case 15:                                        /* switch 1 */
            return 0;
        case 14:                                        /* switch 1 */
            return 0;
        default:                                        /* switch 1 */
            if (M2C_FIELD(&data_020fc854, s32 *, 0xC) == 0) {
                func_0204a6a4();
                M2C_FIELD(&data_020fc854, s32 *, 0xC) = 1;
            }
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x118E5);
                    }
                    break;
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024920(0x5C);
                        func_020249b4();
                        func_0200155c(5, 1);
                    }
                    func_02024a38(6);
                    break;
            }
            return 0;
    }
}
