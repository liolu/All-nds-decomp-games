/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ac98();             /* extern */
void *func_0207ae28();       /* extern */

void func_0206db88(void *arg0, s32 arg1) {
    void *temp_r0;

    if (M2C_FIELD(arg0, void **, 0x30) == NULL) {
        temp_r0                        = func_0207ae28(0x2FA5, 0, 0, 0xC0, arg1);
        M2C_FIELD(arg0, void **, 0x30) = temp_r0;
        func_0207ac98(temp_r0, 1, M2C_FIELD(temp_r0, u8 *, 0x1C));
    }
}
