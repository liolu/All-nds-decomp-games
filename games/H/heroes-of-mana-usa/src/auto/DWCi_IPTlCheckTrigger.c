#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_IPTlCheckTrigger(s32 keys) {
    if (keys == (keys & sInput->trg)) {
        return 1;
    }
    return 0;
}
