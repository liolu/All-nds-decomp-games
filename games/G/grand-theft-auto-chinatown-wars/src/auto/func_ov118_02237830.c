/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206c1c4();                    /* extern */

void func_ov118_02237830(void *arg0, s32 arg1) {
    func_0206c1c4(arg0 + 0xA0);
    func_0206c1c4(arg0 + 0x19C, arg1);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x750) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x750) = 0;
}
