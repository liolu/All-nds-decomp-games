/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ba14();                    /* extern */
M2C_UNK func_0200baf4();                    /* extern */

void func_020076fc(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        func_0200ba14(M2C_FIELD(arg0, s32 *, 8), arg2);
        func_0200baf4(M2C_FIELD(arg0, s32 *, 8), 0);
        return;
    }
    func_0200ba14(M2C_FIELD(arg0, s32 *, 0xC), arg2);
    func_0200baf4(M2C_FIELD(arg0, s32 *, 0xC), 0);
}
