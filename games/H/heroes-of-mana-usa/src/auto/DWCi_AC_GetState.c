#include "m2c.h"
#include "ov123_state.h"

u8 DWCi_AC_GetState(void) {
    return sAcParam->state;
}
