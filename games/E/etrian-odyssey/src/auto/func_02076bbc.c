#include "m2c.h"

void func_02076bbc(void *arg0) {
    void *temp_r1;
    void *temp_r2;

    temp_r2                         = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r2, s8 *, 0x654) = (s8) M2C_FIELD(temp_r2, s8 *, 0x656);
    temp_r1                         = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r1, s8 *, 0x655) = (s8) M2C_FIELD(temp_r1, s8 *, 0x657);
}
