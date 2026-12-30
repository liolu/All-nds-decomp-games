#include "hwregs.h"
#include "m2c.h"

u16 OS_GetTickLo(void) {
    return *(u16 *) REG_TM0CNT_L_ADDR;
}
