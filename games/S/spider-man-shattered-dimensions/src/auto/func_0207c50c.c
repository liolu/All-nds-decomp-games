/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa748();                      /* extern */
M2C_UNK func_02004ed0();                      /* extern */
M2C_UNK func_02004f34();                      /* extern */
M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_02015e5c();                      /* extern */

void func_0207c50c(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x24);
    if ((temp_r4 == NULL) || (M2C_FIELD(temp_r4, s32 *, 0x1C) == 0)) {
        M2C_FIELD(arg0, void **, 0x24) = NULL;
        if (temp_r4 != NULL) {
            func_02004ed0(temp_r4);
            func_02004f34(temp_r4 + 0xC);
            func_02009540(temp_r4);
        }
        func_02015e5c(arg0 + 0x10);
        return;
    }
    func_01ffa748(temp_r4);
}
