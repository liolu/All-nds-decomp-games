/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_020538f4();                            /* extern */

void func_ov179_02235538(void *arg0) {
    void *temp_r3;

    func_020538f4();
    if (M2C_FIELD(arg0, s32 *, 0xD4) == 0) {
        temp_r3 = M2C_FIELD(arg0, void **, 0xA8);
        func_0200c408(M2C_FIELD(arg0, s32 *, 0xAC), M2C_FIELD(temp_r3, s16 *, 0x18), M2C_FIELD(temp_r3, s16 *, 0x1A));
    }
    M2C_FIELD(arg0, s8 *, 0xCC) = 0;
}
