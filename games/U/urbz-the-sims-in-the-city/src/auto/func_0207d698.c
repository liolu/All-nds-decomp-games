/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207d698(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), u16 *, 0xA);
    if (temp_r1 == 0x78) {
        M2C_FIELD(arg0, s8 *, 0x38) = 4;
    } else if (temp_r1 == 0x79) {
        M2C_FIELD(arg0, s8 *, 0x38) = 5;
    }
    return 1;
}
