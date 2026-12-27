#include "m2c.h"

s32 func_02043cdc();                         /* extern */
M2C_UNK func_ov004_02155ea0();                      /* extern */

void func_ov004_02155e80(void *arg0, M2C_UNK arg1) {
    func_ov004_02155ea0();
    M2C_FIELD(arg0, s32 *, 0x14) = func_02043cdc(arg1);
}
