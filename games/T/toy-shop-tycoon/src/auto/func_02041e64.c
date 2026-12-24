/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02041e64(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x138);
    if (temp_r1 == NULL) {
        return;
    }
    M2C_FIELD(temp_r1, u16 *, 0x20) = (u16) (M2C_FIELD(temp_r1, u16 *, 0x20) & ~0x1000);
}
