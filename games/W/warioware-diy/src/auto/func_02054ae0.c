#include "m2c.h"

void *func_02053db0();                              /* extern */
M2C_UNK func_0206c644();                         /* extern */

s32 func_02054ae0(void) {
    void *temp_r0;

    temp_r0 = func_02053db0();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 3;
    }
    func_0206c644(M2C_FIELD(temp_r0, s32 *, 0));
    return 0;
}
