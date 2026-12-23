/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018a38();                         /* extern */
M2C_UNK func_02018a48();                         /* extern */
M2C_UNK func_02018a78();                    /* extern */

void func_02038ee0(void *arg0, s32 arg1) {
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 0xA4) = arg1;
    func_02018a38(M2C_FIELD(arg0, s32 *, 0xA8));
    if (arg1 != 0) {
        var_r1 = 0x1F;
    } else {
        var_r1 = 0;
    }
    func_02018a78(M2C_FIELD(arg0, s32 *, 0xA8), var_r1);
    func_02018a48(M2C_FIELD(arg0, s32 *, 0xA8));
}
