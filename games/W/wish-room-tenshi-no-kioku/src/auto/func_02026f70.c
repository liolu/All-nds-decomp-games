#include "m2c.h"

s32 func_02026f94();                                /* extern */

s16 func_02026f70(void *arg0) {
    if (func_02026f94() != 0) {
        return *M2C_FIELD(arg0, s16 **, 0x288);
    }
    return M2C_FIELD(arg0, s16 *, 0x28C);
}
