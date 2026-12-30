#include "m2c.h"

s32 func_0206eaa8();
s32 func_0206fce8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x305) != 0x14) {
        return 0;
    }
    return func_0206eaa8(arg0);
}
