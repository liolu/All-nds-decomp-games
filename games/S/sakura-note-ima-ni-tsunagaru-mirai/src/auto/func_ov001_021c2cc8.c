#include "m2c.h"

s32 func_ov001_021c2cc8(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x258);
    if (temp_r0 != 0) {
        return M2C_FIELD(temp_r0, s32 *, 0x84);
    }
    return 0;
}
