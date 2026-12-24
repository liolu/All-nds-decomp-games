/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */

void func_ov013_02222420(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x820) = (s32) (M2C_FIELD(arg0, s32 *, 0x820) - 1);
    func_02016c80(arg0 + 0x858);
}
