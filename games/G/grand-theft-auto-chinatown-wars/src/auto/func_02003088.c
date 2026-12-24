/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fa380();                            /* extern */
s32 func_0213bc88();                                /* extern */
M2C_UNK func_0213bcc8();                         /* extern */

void func_02003088(void *arg0, M2C_UNK (*arg1)(s32)) {
    if (func_0213bc88() != 0) {
        func_0213bcc8(M2C_FIELD(arg0, u16 *, 4));
        func_020fa380();
    }
    func_0213bcc8(M2C_FIELD(arg0, u16 *, 4));
    arg1(0);
}
