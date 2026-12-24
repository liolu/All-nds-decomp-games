/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_020fc448(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        return M2C_FIELD(temp_r1, u8 *, 0x13C);
    }
    return 0U;
}
