/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02032fec(void *arg0) {
    void *temp_r1;

    temp_r1                         = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r1, u16 *, 0x54) = (u16) (M2C_FIELD(temp_r1, u16 *, 0x54) & ~2);
}
