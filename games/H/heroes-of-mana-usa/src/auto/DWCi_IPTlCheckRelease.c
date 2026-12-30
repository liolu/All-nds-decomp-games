#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_IPTlCheckRelease(s32 keys) {
    if (keys == (keys & sInput->rel)) {
        return 1;
    }
    return 0;
}
