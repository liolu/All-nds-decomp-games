#include "m2c.h"

void func_02011e7c(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4) = (void *) M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 8) = (void *) M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, void **, 8)                        = NULL;
    M2C_FIELD(arg0, void **, 4)                        = NULL;
}
