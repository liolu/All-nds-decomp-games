#include "hwregs.h"
#include "m2c.h"

void MI_SetWramBank(s8 value) {
    *(s8 *) REG_WRAMCNT_ADDR = value;
}
