/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0204ed8c();                           /* extern */
M2C_UNK func_0204f18c();                            /* extern */

void func_0200b5c8(void) {
    void *temp_r0;

    temp_r0 = func_0204ed8c(3);
    if (temp_r0 != NULL) {
        func_0204f18c();
        M2C_FIELD(temp_r0, s32 *, 0x2C)                                                  = 0x6AE21AAC;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), void **, 0x20), s32 *, 0x1C) = 0x6AE21AAC;
    }
}
