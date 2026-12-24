/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74d4();                              /* extern */

void func_020a7170(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_020a74d4();
    if (arg1 == 0) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK (**)(void *, s32), 0x70)(temp_r0, 0x4000);
        return;
    }
    M2C_FIELD(temp_r0, u16 *, 0x4E) = (u16) (0x4000 | M2C_FIELD(temp_r0, u16 *, 0x4E));
}
