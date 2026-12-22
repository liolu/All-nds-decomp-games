/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02023cc0();             /* extern */
M2C_UNK func_020f8c20();                    /* extern */

void func_020dbd60(void *arg0) {
    s16 temp_r3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x4C);
    temp_r3 = M2C_FIELD(temp_r4, s16 *, 0);
    if ((u16) temp_r3 == 0xFFFF) {
        func_02023cc0(arg0, 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) temp_r3;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(temp_r4, s16 *, 2);
    func_020f8c20((s16) M2C_FIELD(arg0, s32 *, 0x2C), (s16) M2C_FIELD(arg0, s32 *, 0x30));
    M2C_FIELD(arg0, void **, 0x4C) = (void *) (temp_r4 + 4);
}
