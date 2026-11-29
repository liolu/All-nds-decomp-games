#include "m2c.h"

M2C_UNK func_02031ac0(s32);                         /* extern */

void func_ov004_020c69ac(void *arg0) {
    func_02031ac0(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
