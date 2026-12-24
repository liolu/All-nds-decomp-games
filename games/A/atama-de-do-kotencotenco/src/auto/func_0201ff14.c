#include "m2c.h"

M2C_UNK func_0201ff84();                            /* extern */
M2C_UNK func_02026760(M2C_UNK, s32, M2C_UNK);       /* extern */

void func_0201ff14(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    func_0201ff84();
    if (M2C_FIELD(arg0, s32 *, 0x158) == 0) {
        func_02026760(arg1, arg2, arg3);
        return;
    }
    func_02026760(arg1, arg2 + 0xC0000, arg3);
}
