/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();                      /* extern */

void func_ov097_02229418(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x321) = 1;
    func_02001960(arg0 + 0x324, arg1);
}
