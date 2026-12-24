/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                          /* extern */
M2C_UNK func_020a723c();                 /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_ov104_02225c58();                /* extern */

void func_ov104_02225c1c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x220) = 1;
    if ((func_020a74d8(arg0 + 0x124) != 0) && (func_020a6f30(arg0 + 0x124) != 0)) {
        func_020a723c(arg0 + 0x124, 1);
    }
    func_ov104_02225c58(arg0);
}
