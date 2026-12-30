#include "hwregs.h"
#include "m2c.h"

void GEngine_PopMatrix(void) {
    *(s32 *) REG_MTX_POP_ADDR = 1;
}
