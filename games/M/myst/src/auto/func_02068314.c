/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_020248d8(); /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
extern s32 data_020fc634;

s32 func_02068314(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_0202038c(0x8C7);
            func_020248d8(0xCF, 0, 1, 0xC8);
            return 0;
        case 14:
            return 0;
        case 15:
            return 0;
        default:
            func_02024a38(data_020fc634);
            if (M2C_FIELD(arg0, s16 *, 0x18) == 1) {
                if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                    func_02024b28(0x629E);
                }
                func_02024a38(9);
            }
            return 0;
    }
}
