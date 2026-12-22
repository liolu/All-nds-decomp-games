/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02004678();             /* extern */
void *func_0206658c();               /* extern */

void func_02057594(M2C_UNK arg0, void *arg1) {
    void *temp_r0;

    temp_r0 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s16 *, 0x6BA) = 0;
    func_02004678(temp_r0, 5);
}
