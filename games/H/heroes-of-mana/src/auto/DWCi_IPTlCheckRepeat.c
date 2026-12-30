#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_IPTlCheckRepeat(s32 keys) {
    if (keys == (keys & sInput->rep)) {
        return 1;
    }
    return 0;
}
