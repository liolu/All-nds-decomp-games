#include "hwregs.h"
#include "m2c.h"

void GEngine_EndPrimitive(void) {
    M2C_FIELD((void *) REG_END_VTXS_ADDR, s32 *, 0)     = 0;
    M2C_FIELD((void *) REG_END_VTXS_ADDR, s32 *, -0xBC) = 1;
}
