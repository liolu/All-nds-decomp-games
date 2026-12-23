/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b4c4();       /* extern */

void func_0206a968(void *arg0) {
    void *temp_r2;

    temp_r2 = arg0 + 0x1EC;
    func_0202b4c4(M2C_FIELD(arg0, s32 *, 0x1EC), M2C_FIELD(temp_r2, s32 *, 4), M2C_FIELD(temp_r2, s32 *, 8), arg0 + 0x204);
}
