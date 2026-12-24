/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov057_02225730();                      /* extern */

void func_ov057_02225498(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x13C) = (s32) (M2C_FIELD(arg0, s32 *, 0x13C) - 1);
    func_ov057_02225730();
}
