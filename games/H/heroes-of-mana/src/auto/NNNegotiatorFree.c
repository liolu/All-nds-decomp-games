#include "m2c.h"

void closesocket(s32);                      /* extern */

void NNNegotiatorFree(void *arg0) {
    s32 v;

    v = M2C_FIELD(arg0, s32 *, 0);
    if (v != -1) {
        closesocket(v);
    }
    M2C_FIELD(arg0, s32 *, 0)    = -1;
    M2C_FIELD(arg0, s32 *, 0x10) = 4;
}
