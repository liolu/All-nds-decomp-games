/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8cb4();                            /* extern */

void func_0201e744(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8)  = 0;
    func_01ff8cb4();
}
