#include "m2c.h"

void *func_020511fc();                       /* extern */
M2C_UNK func_020a8cb0();    /* extern */

void *func_02051abc(void) {
    void *temp_r0;

    temp_r0 = func_020511fc(0x38);
    if (temp_r0 == NULL) {
        return NULL;
    }
    func_020a8cb0(temp_r0, 0, 0x38);
    M2C_FIELD(temp_r0, s32 *, 0xC) = 1;
    return temp_r0;
}
