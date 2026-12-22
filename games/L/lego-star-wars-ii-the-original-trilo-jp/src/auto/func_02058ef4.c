/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0200fac0();    /* extern */
void *func_0206658c();               /* extern */

void func_02058ef4(M2C_UNK arg0, void *arg1) {
    M2C_UNK var_r2;
    void *temp_r0;

    temp_r0 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    if (temp_r0 == NULL) {
        return;
    }
    if (!(M2C_FIELD(temp_r0, s32 *, 8) & 0x100000)) {
        return;
    }
    var_r2 = 0;
    if ((M2C_FIELD(arg1, u8 *, 3) == 0) && (M2C_FIELD(temp_r0, s32 *, 0x1BC) & 0x300)) {
        var_r2 = 2;
    }
    M2C_FIELD(temp_r0, u8 *, 0x1B2) = (u8) M2C_FIELD(arg1, u8 *, 2);
    func_0200fac0(temp_r0, 1, var_r2);
}
