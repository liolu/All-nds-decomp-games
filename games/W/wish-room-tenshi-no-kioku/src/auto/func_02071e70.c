#include "m2c.h"

s32 func_0206e08c();                                /* extern */

s32 func_02071e70(void *arg0) {
    if ((func_0206e08c() != 0) && (M2C_FIELD(arg0, u8 *, 0x4A4) == 6)) {
        return 1;
    }
    return 0;
}
