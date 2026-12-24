#include "m2c.h"

M2C_UNK func_0200402c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0200408c(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_02068250();                                /* extern */

void func_02086970(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x6E0) != 0) {
        func_0200408c(func_02068250(), 0, 0x6000);
    }
    if (M2C_FIELD(arg0, s32 *, 0x6E4) == 0) {
        return;
    }
    func_0200402c(func_02068250(), 0, 0x6000);
}
