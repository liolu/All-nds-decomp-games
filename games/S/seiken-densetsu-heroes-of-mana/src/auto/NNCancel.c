#include "m2c.h"

void closesocket(s32);                      /* extern */
void *FindNegotiatorForCookie();                        /* extern */

void NNCancel(void) {
    void *p;

    p = FindNegotiatorForCookie();
    if (p == NULL) {
        return;
    }
    if (M2C_FIELD(p, s32 *, 0) != -1) {
        closesocket(M2C_FIELD(p, s32 *, 0));
    }
    M2C_FIELD(p, s32 *, 0)    = -1;
    M2C_FIELD(p, s32 *, 0x10) = 4;
}
