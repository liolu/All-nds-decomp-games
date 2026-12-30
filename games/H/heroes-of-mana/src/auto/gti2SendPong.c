#include "m2c.h"

M2C_UNK gti2ConnectionSendData(void *, u8 *, void *);  /* extern */

void gti2SendPong(void *arg0, u8 *arg1, void *arg2) {
    arg1[2] = 0x67;
    gti2ConnectionSendData(arg0, arg1, arg2);
}
