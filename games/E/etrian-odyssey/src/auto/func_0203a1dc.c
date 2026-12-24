#include "m2c.h"

M2C_UNK func_02007688(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_02039438();                              /* extern */

s32 func_0203a1dc(s8 arg0) {
    void *temp_r0;

    temp_r0 = func_02039438();
    if (temp_r0 == NULL) {
        return 0;
    }
    func_02007688(temp_r0, 0, 0x64);
    M2C_FIELD(temp_r0, s8 *, 0x62) = arg0;
    return 1;
}
