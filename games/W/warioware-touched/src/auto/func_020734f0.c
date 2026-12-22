/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207e284();                          /* extern */

s32 func_020734f0(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 == NULL) {
        return 0;
    }
    func_0207e284(M2C_FIELD(temp_r0, u8 *, 0x3C));
    return 1;
}
