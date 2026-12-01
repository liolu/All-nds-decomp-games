#include "m2c.h"

void *func_02015f8c();
M2C_UNK func_02051a20();

s32 func_02015ff0(void) {
    void *temp_r0;

    temp_r0 = func_02015f8c();
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0x54);
    }
    func_02051a20();
    return 0;
}
