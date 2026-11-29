#include "m2c.h"

void **func_ov123_020ce038();

s32 func_ov123_020ce84c(void) {
    void **p;

    if (func_ov123_020ce038() == NULL) {
        return 0;
    }
    p = func_ov123_020ce038();
    return M2C_FIELD(*p, s32(**)(void **), 0x24)(p);
}
