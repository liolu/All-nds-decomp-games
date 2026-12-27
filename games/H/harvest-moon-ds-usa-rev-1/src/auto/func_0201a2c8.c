#include "m2c.h"

M2C_UNK func_02017d04(void *, M2C_UNK);             /* extern */
s32 func_020c8c8c(M2C_UNK);                         /* extern */

void func_0201a2c8(void *arg0, M2C_UNK arg1) {
    if ((func_020c8c8c(0) == 0) && (M2C_FIELD(arg0, u8 *, 0x23E1) == 0)) {
        func_02017d04(arg0, arg1);
    }
}
