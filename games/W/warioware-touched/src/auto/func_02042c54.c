/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02042c54(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 6) == 0) && (M2C_FIELD(arg0, u8 *, 8) != 0)) {
        return 1;
    }
    return 0;
}
