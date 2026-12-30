#include "m2c.h"

s32 gti2SendPong();

void gti2HandlePing(void) {
    gti2SendPong();
}
