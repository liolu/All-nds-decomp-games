/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov013_02221674();                      /* extern */

void func_ov013_02221660(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC5C) = (s32) (M2C_FIELD(arg0, s32 *, 0xC5C) - 1);
    func_ov013_02221674();
}
