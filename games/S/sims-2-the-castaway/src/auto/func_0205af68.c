#include "m2c.h"

void *func_0205af38();                              /* extern */

s32 func_0205af68(s32 arg0, M2C_UNK arg1) {
    void *temp_r0;

    temp_r0 = func_0205af38();
    if (temp_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r0, s32(**)(M2C_UNK), 4)(arg1);
}
