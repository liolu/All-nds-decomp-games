#include "m2c.h"

extern s32 *data_ov123_020dfc60;

s32 func_ov123_020c8868(void) {
    if (data_ov123_020dfc60 == NULL) {
        return 0;
    }
    if (*data_ov123_020dfc60 & 8) {
        return 1;
    }
    return 0;
}
