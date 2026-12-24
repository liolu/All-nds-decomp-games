#include "m2c.h"

void *func_0206bc80();                              /* extern */
M2C_UNK func_0206f69c();                            /* extern */

u16 func_0205c370(void *arg0) {
    void *temp_r4;

    temp_r4 = func_0206bc80();
    func_0206f69c();
    M2C_FIELD(temp_r4, s32 *, 8) = 5;
    return M2C_FIELD(arg0, u16 *, 4);
}
