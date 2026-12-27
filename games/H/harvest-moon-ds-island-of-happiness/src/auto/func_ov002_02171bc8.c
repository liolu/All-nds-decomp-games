#include "m2c.h"

s32 func_0200195c();                    /* extern */
M2C_UNK func_020032d0();               /* extern */
void *func_ov002_02184344();                        /* extern */

void func_ov002_02171bc8(void) {
    void *temp_r0;

    temp_r0 = func_ov002_02184344();
    if (temp_r0 == NULL) {
        return;
    }
    func_020032d0(M2C_FIELD(temp_r0, s32 *, 0x50), func_0200195c(M2C_FIELD(temp_r0, s32 *, 0x4C), 2),
                  M2C_FIELD(temp_r0, s32 *, 0x48));
}
