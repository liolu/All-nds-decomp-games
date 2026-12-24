/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_ov071_02220f40();                /* extern */

void func_ov071_0222112c(void *arg0) {
    func_020af454();
    func_020a22a0(func_020a1988(0), 3, 0, 1);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x4E0, 7, 1, 0, 1);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_ov071_02220f40(arg0);
}
