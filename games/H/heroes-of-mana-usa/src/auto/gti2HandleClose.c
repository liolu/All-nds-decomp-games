#include "m2c.h"

s32 gti2SendClosed();                          /* extern */
s32 gti2ConnectionError(void *, M2C_UNK, M2C_UNK);  /* extern */

s32 gti2HandleClose(void *arg0) {
    M2C_UNK var_r2;

    if (gti2SendClosed() == 0) {
        return 0;
    }
    var_r2 = (s32) ((M2C_FIELD(arg0, s32 *, 0xC) == 6) ? NULL : (void *) 1);
    if (gti2ConnectionError(arg0, 2, var_r2) == 0) {
        return 0;
    }
    return 1;
}
