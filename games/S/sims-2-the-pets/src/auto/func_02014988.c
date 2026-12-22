/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02014988(void *arg0) {
    void *temp_r0;

    temp_r0                          = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r0, u16 *, 0x14A) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x14A) & ~0x20);
}
