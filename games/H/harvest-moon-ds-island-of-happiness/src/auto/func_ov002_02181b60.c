#include "m2c.h"

M2C_UNK func_02057084();            /* extern */
s32 func_02097f70();                          /* extern */
s32 func_02097fc8();                                /* extern */

void func_ov002_02181b60(void *arg0) {
    void **temp_r0;

    if ((func_02097fc8() == 0) && (func_02097f70(arg0) == 0)) {
        return;
    }
    func_02057084(0x6A, 2);
    M2C_FIELD(arg0, s8 *, 0x18) = 3;
    temp_r0                     = M2C_FIELD(arg0, void ***, 0x1C);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u8), 8)(temp_r0, M2C_FIELD(arg0, u8 *, 0x19));
}
