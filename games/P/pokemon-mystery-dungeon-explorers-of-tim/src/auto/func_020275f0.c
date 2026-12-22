#include "m2c.h"

void *func_020203a8();                              /* extern */
M2C_UNK func_02040d78();                      /* extern */

void func_020275f0(void) {
    void *temp_r0;

    temp_r0                        = func_020203a8();
    M2C_FIELD(temp_r0, s8 *, 0x28) = 0;
    func_02040d78(temp_r0 + 0x18);
    if (M2C_FIELD(temp_r0, s32 *, 4) != 0) {
        M2C_FIELD(temp_r0, s8 *, 0x29) = 1;
    }
}
