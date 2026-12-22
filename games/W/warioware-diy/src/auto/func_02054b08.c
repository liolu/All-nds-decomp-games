#include "m2c.h"

M2C_UNK func_0204f7b8();                         /* extern */
void *func_02053db0();                              /* extern */
M2C_UNK func_0206c62c();                         /* extern */

s32 func_02054b08(void) {
    void *temp_r0;

    temp_r0 = func_02053db0();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 3;
    }
    func_0206c62c(M2C_FIELD(temp_r0, s32 *, 0));
    func_0204f7b8(M2C_FIELD(temp_r0, s32 *, 8));
    func_0204f7b8(M2C_FIELD(temp_r0, s32 *, 4));
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    return 0;
}
