/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020cace0(u16 *arg0, void *arg1) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 0xF0);
    if (temp_r1 != NULL) {
        *arg0 = M2C_FIELD(temp_r1, u16 *, 0x22);
        return;
    }
    *arg0 = 0;
}
