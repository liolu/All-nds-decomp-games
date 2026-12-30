#include "m2c.h"

void ObjModel_SetFlag45(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x45) = arg1;
}
