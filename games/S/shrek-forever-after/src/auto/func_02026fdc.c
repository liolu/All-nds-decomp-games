/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02026fdc(u16 *arg0, void *arg1) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 0xDC);
    if (temp_r1 != NULL) {
        *arg0 = M2C_FIELD(temp_r1, u16 *, 0x34);
        return;
    }
    *arg0 = 0;
}
