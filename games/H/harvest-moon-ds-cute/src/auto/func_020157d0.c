#include "m2c.h"

M2C_UNK func_02013a64(void *, M2C_UNK);             /* extern */
s32 func_020b08d8(M2C_UNK);                         /* extern */

void func_020157d0(void *arg0, M2C_UNK arg1) {
    if ((func_020b08d8(0) == 0) && (M2C_FIELD(arg0, u8 *, 0x23E1) == 0)) {
        func_02013a64(arg0, arg1);
    }
}
