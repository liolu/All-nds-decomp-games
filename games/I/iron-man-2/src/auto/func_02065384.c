/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9d80();                    /* extern */
M2C_UNK func_0206ee24();                            /* extern */
s32 func_0206eec0();                          /* extern */
s32 func_0206eee4();                          /* extern */

void func_02065384(void *arg0) {
    func_0206ee24();
    if ((M2C_FIELD(arg0, s32 *, 0xA8) != 0) && (func_0206eee4(arg0) != 0)) {
        func_01ff9d80(M2C_FIELD(arg0, s32 *, 0xA8), func_0206eec0(arg0) + 0xC);
    }
}
