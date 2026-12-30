#include "m2c.h"

extern u16 *sMbpState;

u16 DWCi_MOV_MBP_GetState(void) {
    return *sMbpState;
}
