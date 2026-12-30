#include "hwregs.h"
#include "m2c.h"

void OSi_FreeCardBus(void) {
    *(u16 *) REG_EXMEMCNT_ADDR |= 0x800;
}
