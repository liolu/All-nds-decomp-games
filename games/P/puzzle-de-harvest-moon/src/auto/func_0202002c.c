#include "m2c.h"

void func_0202002c(void *arg0) {
    void *temp_r1;

    temp_r1                        = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1048), void **, 8);
    M2C_FIELD(temp_r1, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1, u16 *, 0xC) | 1);
}
