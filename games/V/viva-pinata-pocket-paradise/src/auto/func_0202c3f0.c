/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200dfbc();                         /* extern */
M2C_UNK func_02043360();                            /* extern */

void func_0202c3f0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x929A) == 0) {
        M2C_FIELD(arg0, u8 *, 0x929A) = 1U;
        if (arg1 != 0) {
            func_02043360();
        }
        func_0200dfbc(6);
    }
}
