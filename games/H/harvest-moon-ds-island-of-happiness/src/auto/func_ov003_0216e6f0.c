#include "m2c.h"

M2C_UNK func_ov003_0216e728();                      /* extern */

void func_ov003_0216e6f0(void **arg0, s32 *arg1, s32 *arg2) {
    func_ov003_0216e728();
    *arg1 = (s32) M2C_FIELD(*arg0, s32 *, 0xC) >> 0xC;
    *arg2 = (s32) M2C_FIELD(*arg0, s32 *, 0x10) >> 0xC;
}
