/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201c3a8(u16 *arg0, void *arg1) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 0xE8);
    if (temp_r1 != NULL) {
        *arg0 = M2C_FIELD(temp_r1, u16 *, 0x24);
        return;
    }
    *arg0 = 0;
}
