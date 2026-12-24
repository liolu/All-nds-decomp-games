#include "m2c.h"

M2C_UNK func_02093bdc(void **, s32);                /* extern */

void *func_020a0010(void *arg0) {
    void **temp_r0;

    func_02093bdc(M2C_FIELD(arg0, void ***, 0), M2C_FIELD(arg0, s32 *, 4));
    temp_r0 = M2C_FIELD(arg0, void ***, 0);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return arg0;
}
