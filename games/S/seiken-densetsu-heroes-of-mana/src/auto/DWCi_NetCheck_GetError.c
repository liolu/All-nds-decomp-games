#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_NetCheck_GetError(void) {
    return sNetCheckWork->err;
}
