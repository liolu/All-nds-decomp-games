#include "m2c.h"

void SpriteModel_SetTranslucent(void *self, s8 translucent) {
    M2C_FIELD(self, s8 *, 0x34) = translucent;
}
