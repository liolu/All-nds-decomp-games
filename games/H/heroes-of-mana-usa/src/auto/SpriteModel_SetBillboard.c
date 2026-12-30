#include "m2c.h"

void SpriteModel_SetBillboard(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x35) = arg1;
}
