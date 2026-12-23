/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204dc38();                            /* extern */
void *func_0204e2c4();                           /* extern */

void *func_0204de80(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0204e2c4(0x20);
    if (temp_r0 != NULL) {
        func_0204dc38();
    }
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, void **, 0x1C) = (void *) M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(arg0, void **, 0x20)    = temp_r0;
        M2C_FIELD(temp_r0, void **, 8)    = arg0;
    }
    return temp_r0;
}
