#include "m2c.h"

M2C_UNK func_ov003_0216e9a4();                      /* extern */

void func_ov003_0216e95c(void **arg0, s32 *arg1, s32 *arg2) {
    func_ov003_0216e9a4();
    *arg1 = (s32) M2C_FIELD(*arg0, s16 *, 0x84);
    *arg2 = (s32) M2C_FIELD(*arg0, s16 *, 0x86);
}
