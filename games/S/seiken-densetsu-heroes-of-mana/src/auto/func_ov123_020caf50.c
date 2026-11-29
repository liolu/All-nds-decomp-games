#include "m2c.h"

M2C_UNK func_02031a80(void *);                      /* extern */
M2C_UNK func_02031ac0(s32);                         /* extern */

void *func_ov123_020caf50(void *arg0) {
    func_02031ac0(M2C_FIELD(arg0, s32 *, 0x420));
    func_02031a80(arg0);
    return arg0;
}
