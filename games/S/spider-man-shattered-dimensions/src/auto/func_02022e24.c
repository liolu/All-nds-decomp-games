/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_02036dfc();                      /* extern */
M2C_UNK func_020cb4d8();                      /* extern */

void *func_02022e24(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x70);
    if (temp_r4 != NULL) {
        func_02036dfc(temp_r4);
        func_02009540(temp_r4);
    }
    func_020cb4d8(arg0);
    func_02009540(arg0);
    return arg0;
}
