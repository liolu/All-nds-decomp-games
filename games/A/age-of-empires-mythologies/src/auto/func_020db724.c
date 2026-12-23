/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020db780();                 /* extern */
s32 func_020de178();                /* extern */

void func_020db724(void *arg0, M2C_UNK arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0xC);
    func_020db780(arg0 + 0x10, func_020de178(M2C_FIELD(temp_r2, u8 *, 8), arg1, M2C_FIELD(temp_r2, s32 *, 4)));
}
