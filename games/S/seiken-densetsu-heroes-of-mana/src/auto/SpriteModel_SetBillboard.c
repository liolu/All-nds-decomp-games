#include "m2c.h"

void SpriteModel_SetBillboard(void *self, s8 billboard) {
    M2C_FIELD(self, s8 *, 0x35) = billboard;
}
