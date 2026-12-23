/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020148fc();                      /* extern */

void func_0204d3ec(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_r0, s32 *, 0x1FC) != 0) {
        func_020148fc(temp_r0 + 0x68);
    }
}
