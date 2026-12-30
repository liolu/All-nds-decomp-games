#include "m2c.h"

void ObjModel_SetFlag44(void *self, s8 enabled) {
    M2C_FIELD(self, s8 *, 0x44) = enabled;
}
