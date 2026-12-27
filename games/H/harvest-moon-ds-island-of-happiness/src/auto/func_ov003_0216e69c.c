#include "m2c.h"

M2C_UNK func_ov003_0216e728();                      /* extern */

void func_ov003_0216e69c(void **arg0, s32 arg1, s32 arg2) {
    func_ov003_0216e728();
    M2C_FIELD(*arg0, s32 *, 0xC)  = (s32) (arg1 << 0xC);
    M2C_FIELD(*arg0, s32 *, 0x10) = (s32) (arg2 << 0xC);
}
