#include "m2c.h"

void func_0204a588(void *arg0, void **arg1) {
    void *temp_r2;

    temp_r2                        = *arg1;
    M2C_FIELD(arg0, void ***, 4)   = arg1;
    M2C_FIELD(arg0, void **, 0)    = temp_r2;
    *arg1                          = arg0;
    M2C_FIELD(temp_r2, void **, 4) = arg0;
}
