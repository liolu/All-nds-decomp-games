#include "m2c.h"

void func_02087ea0(void *arg0, void *arg1) {
    void *temp_r3;

    if (!(M2C_FIELD(arg1, u16 *, 0xA) & 4)) {
        return;
    }
    temp_r3                     = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, void **, 0) = arg1;
    M2C_FIELD(arg0, void **, 4) = temp_r3;
    M2C_FIELD(arg0, s8 *, 0xF)  = 0;
}
