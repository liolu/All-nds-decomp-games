#include "m2c.h"

void ObjModel_SetFlag45(void *self, s8 enabled) {
    M2C_FIELD(self, s8 *, 0x45) = enabled;
}
