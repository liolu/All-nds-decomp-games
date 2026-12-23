/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020361d0();          /* extern */

void func_0200aa6c(void *arg0, s32 arg1) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x28);
    func_020361d0(arg1, M2C_FIELD(temp_r3, s16 *, 0x122), M2C_FIELD(temp_r3, s16 *, 0x126), 0);
}
