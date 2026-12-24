/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ed24();                            /* extern */

void func_0200c5c8(void *arg0, void *arg1, void **arg2) {
    void *temp_r0;

    func_0200ed24();
    M2C_FIELD(arg1, s8 *, 0xE)   = 1;
    M2C_FIELD(arg1, void ***, 4) = arg2;
    temp_r0                      = *arg2;
    M2C_FIELD(arg1, void **, 0)  = temp_r0;
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, void **, 4) = arg1;
    } else {
        M2C_FIELD(arg0, void **, 0x10) = arg1;
    }
    *arg2 = arg1;
}
