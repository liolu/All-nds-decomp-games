#include "m2c.h"

void *func_02015f8c();
M2C_UNK OS_Terminate();

s32 func_02015ff0(void) {
    void *temp_r0;

    temp_r0 = func_02015f8c();
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0x54);
    }
    OS_Terminate();
    return 0;
}
