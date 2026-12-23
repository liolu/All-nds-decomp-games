/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_02035578();                      /* extern */

void *func_020999d8(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 != NULL) {
        func_02035578(temp_r4);
        func_02008000(temp_r4);
    }
    func_02008000(arg0);
    return arg0;
}
