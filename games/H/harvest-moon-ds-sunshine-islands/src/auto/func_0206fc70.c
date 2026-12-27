#include "m2c.h"

M2C_UNK func_02070128();                         /* extern */
M2C_UNK func_02070174();                         /* extern */

void func_0206fc70(void *arg0) {
    func_02070128(M2C_FIELD(arg0, s32 *, 0x30));
    func_02070174(M2C_FIELD(arg0, s32 *, 0x30));
    M2C_FIELD(arg0, s8 *, 0x10) = 1;
}
