#include "m2c.h"

void **func_ov123_020d2684();

s32 func_ov123_020d2f88(void) {
    void **p;

    if (func_ov123_020d2684() == NULL) {
        return 0;
    }
    p = func_ov123_020d2684();
    return M2C_FIELD(*p, s32(**)(void **), 0x24)(p);
}
