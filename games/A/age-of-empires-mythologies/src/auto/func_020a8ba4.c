/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8e68();                         /* extern */

void func_020a8ba4(void *arg0) {
    func_020a8e68(arg0 + 0xE1C);
    M2C_FIELD(arg0, s32 *, 0xE10) = 1;
}
