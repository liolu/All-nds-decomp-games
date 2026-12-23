/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020180d8(void *arg0, void *arg1) {
    void *temp_r2;

    if (arg1 != NULL) {
        M2C_FIELD(arg1, void **, 8) = arg0;
        M2C_FIELD(arg1, void **, 4) = (void *) M2C_FIELD(arg0, void **, 4);
        temp_r2                     = M2C_FIELD(arg0, void **, 4);
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, void **, 8) = arg1;
        }
        M2C_FIELD(arg0, void **, 4) = arg1;
    }
}
