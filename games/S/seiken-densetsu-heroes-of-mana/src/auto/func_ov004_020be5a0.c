#include "m2c.h"

M2C_UNK func_02031a80(void *);                      /* extern */
M2C_UNK func_02031ac0(s32);                         /* extern */

void *func_ov004_020be5a0(void *arg0) {
    func_02031ac0(M2C_FIELD(arg0, s32 *, 0xC));
    func_02031a80(arg0);
    return arg0;
}
