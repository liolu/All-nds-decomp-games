/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02018144(void *arg0, void *arg1) {
    void *temp_r2;

    M2C_FIELD(arg1, void **, 0x10) = arg0;
    M2C_FIELD(arg1, void **, 0xC)  = (void *) M2C_FIELD(arg0, void **, 0xC);
    temp_r2                        = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 0x10) = arg1;
    }
    M2C_FIELD(arg0, void **, 0xC) = arg1;
}
