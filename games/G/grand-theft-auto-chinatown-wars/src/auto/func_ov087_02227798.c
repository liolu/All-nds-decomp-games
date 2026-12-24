/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov087_02220f30();                      /* extern */

void func_ov087_02227798(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xA0) != 3) {
            M2C_FIELD(arg0, s32 *, 0xA0) = 2;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0xA0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xA0) = 1;
    }
    func_ov087_02220f30(arg0);
}
