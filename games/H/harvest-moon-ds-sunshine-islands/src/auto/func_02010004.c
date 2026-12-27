#include "m2c.h"

M2C_UNK func_02018ee8();  /* extern */
M2C_UNK func_02019478();                     /* extern */
M2C_UNK func_02019634();                         /* extern */
s32 func_020196a0();                                /* extern */

void func_02010004(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_02018ee8(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_020196a0();
    func_02019478(1);
    func_02019634(temp_r4);
}
