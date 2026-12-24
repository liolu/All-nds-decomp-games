/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_020c1e48(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u8 *, 8) = (u8) (M2C_FIELD(temp_r0, u8 *, 8) - 1);
        if ((M2C_FIELD(temp_r0, u8 *, 8) == 0) && (temp_r0 != NULL)) {
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK (**)(), 4)(temp_r0);
        }
    }
    return arg0;
}
