/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_02020b20();                         /* extern */
M2C_UNK func_0202205c();                    /* extern */
M2C_UNK func_020239b4(); /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
extern s32 data_020fc634;
extern s32 data_020fc718;

s32 func_020549f4(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_0202038c(0xB1C);
            var_r4 = 0;
            do {
                func_02020b20(var_r4 + 2);
                func_0202205c(var_r4 + 0xB0F, var_r4 + 2);
                var_r4 += 1;
            } while (var_r4 < 0xD);
            *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1C00;
        /* fallthrough */
        case 15:
            func_020239b4(data_020fc718 + 2, 2, -1, 0, 0);
            return 0;
        case 14:
            return 0;
        default:
            func_02024a38(data_020fc634);
            if (M2C_FIELD(arg0, s16 *, 0x18) == 1) {
                if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                    func_02024b28(0x7DB2);
                }
                func_02024a38(0xB);
            }
            return 0;
    }
}
