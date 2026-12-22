/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02020c4c();            /* extern */
M2C_UNK func_0202205c();            /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_02071934();                      /* extern */
extern s32 data_020fc634;
extern s32 data_0217cbcc;

s32 func_020719d4(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_0202038c(0x9ED);
            func_02020b20(2);
            func_0202205c(0x9EB, 2);
            func_02020b20(3);
            func_02020c4c(0x9EC, 3);
            data_0217cbcc = 0;
        /* fallthrough */
        case 15:
            func_02071934(arg0);
        /* fallthrough */
        case 14:
            return 0;
        default:
            func_02024a38(data_020fc634);
            if ((M2C_FIELD(arg0, s16 *, 0x18) == 1) && (M2C_FIELD(arg0, s32 *, 0) == 6)) {
                func_02024b28(0x8D4);
            }
            return 0;
    }
}
