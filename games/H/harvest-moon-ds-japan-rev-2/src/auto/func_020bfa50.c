/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021c230c;

s32 func_020bfa50(void) {
    if ((u32) M2C_FIELD(data_021c230c, s16 *, 8) <= 2U) {
        return 1;
    }
    return 0;
}
