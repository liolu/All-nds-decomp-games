#include "m2c.h"

void **func_0203464c();                             /* extern */
M2C_UNK func_0203aaac();  /* extern */

void func_0203aa60(void) {
    void *temp_r0;

    temp_r0 = *func_0203464c();
    if (temp_r0 == NULL) {
        return;
    }
    func_0203aaac(0, 0, (s16) ((M2C_FIELD(temp_r0, u8 *, 0) - 1) << 8), (s16) ((M2C_FIELD(temp_r0, u8 *, 1) - 1) * 0xC0));
}
