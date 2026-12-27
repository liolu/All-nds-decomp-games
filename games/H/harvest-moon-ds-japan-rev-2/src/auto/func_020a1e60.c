/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021c230c;

s32 func_020a1e60(void) {
    if (M2C_FIELD(data_021c230c, s16 *, 0x597E) == 0x1194) {
        return 1;
    }
    return 0;
}
