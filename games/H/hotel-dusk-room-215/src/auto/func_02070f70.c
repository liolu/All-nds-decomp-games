#include "m2c.h"

u16 func_02070f70(void **arg0, M2C_UNK arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(*arg0, void *(**) (void **, M2C_UNK, M2C_UNK), 0x7C)(arg0, arg1, 0);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, u16 *, 6);
    }
    return 0U;
}
