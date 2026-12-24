/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02027018(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02028af0(void *, M2C_UNK);             /* extern */

void func_0203238c(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 1:
            return;
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x261) != 0) {
                return;
            }
            func_02027018(arg0, 0x6400, 1);
            func_02028af0(arg0, 0xFA0);
            M2C_FIELD(arg0, u8 *, 0x261) = 1U;
            return;
        case 2:
            if (M2C_FIELD(arg0, u8 *, 0x261) == 1) {
                M2C_FIELD(arg0, u8 *, 0x261) = 2U;
            }
            return;
    }
}
