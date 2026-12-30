#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_AC_GetError(void) {
    return sAcParam->unk_C;
}
