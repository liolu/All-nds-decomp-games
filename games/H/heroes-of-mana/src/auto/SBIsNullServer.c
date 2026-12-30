#include "m2c.h"

extern s32 data_ov123_020e1654;

s32 SBIsNullServer(s32 arg0) {
    if (arg0 == data_ov123_020e1654) {
        return 1;
    }
    return 0;
}
