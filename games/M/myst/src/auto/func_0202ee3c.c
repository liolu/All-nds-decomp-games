/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_020226fc();                     /* extern */
M2C_UNK func_02022744();                     /* extern */
M2C_UNK func_020248d8(); /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_02024cdc();                            /* extern */
M2C_UNK func_02025848();                     /* extern */
extern s8 data_020fc568;
extern s32 data_020fc634;

s32 func_0202ee3c(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            if (data_020fc568 != 4) {
                func_0202038c(0x51F);
                func_02022744(3);
            } else {
                func_0202038c(0x520);
                func_020226fc(3);
            }
            func_020248d8(0xF, 0, 1, 0x28);
            return 0;
        case 14:                                        /* switch 1 */
            return 0;
        default:                                        /* switch 1 */
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x89DF);
                    }
                    var_r0 = 9;
                block_15:
                    func_02024a38(var_r0);
                    break;
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x89DF);
                    }
                    var_r0 = 0xA;
                    goto block_15;
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0xC0B0);
                        func_02024cdc();
                        func_02025848(2);
                        func_02024b28(0x9B1F);
                    }
                    break;
            }
            return 0;
    }
}
