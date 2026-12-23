/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02066930(void *arg0, void *arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 0x14) = arg1;
        M2C_FIELD(arg1, void **, 0x10)    = (void *) M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(arg0, void **, 4)  = arg1;
    M2C_FIELD(arg1, s32 *, 0x14) = 0;
}
