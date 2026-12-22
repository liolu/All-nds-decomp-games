#include "m2c.h"

void func_02053450(void *arg0) {
    void *temp_r1;

    temp_r1                         = *M2C_FIELD(arg0, void ***, 0x124);
    M2C_FIELD(temp_r1, u16 *, 0x20) = (u16) (M2C_FIELD(temp_r1, u16 *, 0x20) & ~4);
}
