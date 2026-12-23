/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_02032988();                      /* extern */
M2C_UNK func_0209555c();                      /* extern */

void *func_0201f3a8(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x70);
    if (temp_r4 != NULL) {
        func_02032988(temp_r4);
        func_02008000(temp_r4);
    }
    func_0209555c(arg0);
    func_02008000(arg0);
    return arg0;
}
