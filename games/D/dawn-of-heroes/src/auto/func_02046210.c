/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001cb8();                         /* extern */

void func_02046210(void *arg0) {
    func_02001cb8(arg0 + 0xBC);
    M2C_FIELD(arg0, s32 *, 0xE0) = 1;
}
