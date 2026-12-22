/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203c1dc();                          /* extern */

void func_0202f458(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 == NULL) {
        return;
    }
    func_0203c1dc(M2C_FIELD(temp_r0, u8 *, 0x3C));
}
