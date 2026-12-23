/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_02073a5c();                      /* extern */
M2C_UNK func_02076af8();                      /* extern */

void *func_020774f0(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r4 != NULL) {
        func_02076af8(temp_r4);
        func_02009540(temp_r4);
    }
    func_02073a5c(arg0);
    func_02009540(arg0);
    return arg0;
}
