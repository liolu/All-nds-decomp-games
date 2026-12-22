#include "m2c.h"

M2C_UNK func_0206ce6c();    /* extern */

s32 func_02002a24(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
        return 0;
    }
    func_0206ce6c(arg0 + 0x84, 0, 0);
    return 1;
}
