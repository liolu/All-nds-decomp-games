/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020139ac();        /* extern */

void func_020118f8(void *arg0, s32 arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    func_020139ac(arg0, M2C_FIELD(temp_r2, s32 *, 0x30), M2C_FIELD(temp_r2, u8 *, 0x34), arg1);
}
