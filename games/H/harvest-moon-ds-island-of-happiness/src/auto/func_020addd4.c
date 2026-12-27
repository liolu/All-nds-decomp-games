#include "m2c.h"

s32 func_020addd4(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 1) == 1) {
        return 1;
    }
    return 0;
}
