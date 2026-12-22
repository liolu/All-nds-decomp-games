/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203ba58();                            /* extern */

void func_0204519c(void *arg0, void *arg1) {
    if (arg0 != NULL) {
        func_0203ba58();
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    }
}
