/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201ddd0(void *arg0, s8 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0xAC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 0xC) = arg1;
    }
}
