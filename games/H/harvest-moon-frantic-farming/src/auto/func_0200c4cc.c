#include "m2c.h"

void *func_0201ed58();                              /* extern */

s32 func_0200c4cc(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0201ed58();
    if (M2C_FIELD(temp_r0, u16 *, 0x10) != M2C_FIELD(arg0, u16 *, 0x18)) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == M2C_FIELD(arg0, s32 *, 0xC)) {
        return 1;
    }
    return 0;
}
