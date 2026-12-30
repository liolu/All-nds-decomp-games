#include "m2c.h"

M2C_UNK gti2SendClosedOnSocket(s32, s32, u16);         /* extern */

void gti2SendClosed(void *arg0) {
    gti2SendClosedOnSocket(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 4));
}
