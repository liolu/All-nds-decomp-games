#include "m2c.h"

void *func_0204843c();

u8 func_0203fcb0(void) {
    void *temp_r0;

    temp_r0 = func_0204843c();
    if (temp_r0 == NULL) {
        return 0U;
    }
    return M2C_FIELD(temp_r0, u8 *, 6);
}
