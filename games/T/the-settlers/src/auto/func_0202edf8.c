#include "m2c.h"

void func_0202edf8(void *arg0) {
    void *temp_r1;

    temp_r1                         = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD70), void **, 0x20);
    M2C_FIELD(temp_r1, u16 *, 0x8E) = (u16) (M2C_FIELD(temp_r1, u16 *, 0x8E) ^ 1);
}
