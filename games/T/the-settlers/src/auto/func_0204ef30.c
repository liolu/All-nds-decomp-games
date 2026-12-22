#include "m2c.h"

M2C_UNK func_02019278();                /* extern */
M2C_UNK func_0201cd40();                /* extern */

void func_0204ef30(void *arg0, M2C_UNK arg1) {
    func_02019278(arg1, arg0 + 4);
    func_0201cd40(M2C_FIELD(arg0, s32 *, 0xC), arg1);
}
