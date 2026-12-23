/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201e298();                         /* extern */

void func_0201e874(void *arg0, s32 arg1) {
    func_0201e298(arg0 + 0x1A8);
    M2C_FIELD(arg0, s32 *, 0x678) = arg1;
}
