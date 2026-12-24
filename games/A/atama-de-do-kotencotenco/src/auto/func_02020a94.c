#include "m2c.h"

M2C_UNK func_02020afc();                            /* extern */
M2C_UNK func_02023738(M2C_UNK, s32);                /* extern */

void func_02020a94(void *arg0, M2C_UNK arg1) {
    func_02020afc();
    func_02023738(arg1, M2C_FIELD(arg0, s32 *, 0xC));
}
