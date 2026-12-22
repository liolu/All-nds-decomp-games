/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200768c(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0xC8);
    if ((M2C_FIELD(temp_r1, u8 *, 0xAA) == 4) && (M2C_FIELD(temp_r1, u8 *, 0xAB) != 0)) {
        return 1;
    }
    return 0;
}
