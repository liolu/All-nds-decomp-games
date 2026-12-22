/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0202b3ec();                      /* extern */
void *func_0206658c();               /* extern */

void func_02058a9c(M2C_UNK arg0, void *arg1) {
    void *temp_r0;

    temp_r0 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    if (temp_r0 == NULL) {
        return;
    }
    if (!(M2C_FIELD(temp_r0, u16 *, 0x10) & 3)) {
        return;
    }
    func_0202b3ec(temp_r0 + 0x5E4);
}
