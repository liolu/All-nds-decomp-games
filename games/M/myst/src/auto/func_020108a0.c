/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                     /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_0202205c();            /* extern */
M2C_UNK func_02022950();            /* extern */
M2C_UNK func_020239b4(); /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
extern s32 data_020ca270;
extern s32 data_020fc634;

s32 func_020108a0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_0202038c(0xF2);
            if (data_020ca270 == 1) {
                func_02020b20(2);
                func_0202205c(0xF1, 2);
            }
        /* fallthrough */
        case 15:
            if (data_020ca270 == 1) {
                func_02022950(2, 2);
            }
            func_020239b4(2, 2, -1, 0, 0);
            return 0;
        case 14:
            return 0;
        default:
            func_02024a38(data_020fc634);
            if (M2C_FIELD(arg0, s16 *, 0x18) == 1) {
                if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                    func_02024b28(0x5BAB);
                }
                func_02024a38(0xB);
            }
            return 0;
    }
}
