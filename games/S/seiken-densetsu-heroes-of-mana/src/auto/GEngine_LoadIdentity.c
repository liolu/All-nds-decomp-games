#include "hwregs.h"
#include "m2c.h"

void GEngine_LoadIdentity(void) {
    *(s32 *) REG_MTX_IDENTITY_ADDR = 0;
}
