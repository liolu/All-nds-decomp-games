#include "hwregs.h"
#include "m2c.h"

void GEngine_PushMatrix(void) {
    *(s32 *) REG_MTX_PUSH_ADDR = 0;
}
