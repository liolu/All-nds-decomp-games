/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02048cd8();           /* extern */

void func_020120c8(void *arg0, M2C_UNK arg1) {
    func_02048cd8(arg0 + 0x10, arg1, 0x7F);
    M2C_FIELD(arg0, s8 *, 0x8F) = 0;
}
