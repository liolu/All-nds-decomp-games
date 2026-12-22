#include "m2c.h"

M2C_UNK func_02017f04(); /* extern */
M2C_UNK func_0201b9b8(); /* extern */

void func_0201c770(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_0201b9b8(M2C_FIELD(arg0, s32 *, 0xC), arg1, 0, 0, 0x100, 0);
    func_02017f04(M2C_FIELD(arg0, s32 *, 4), arg1, arg2, arg3);
}
