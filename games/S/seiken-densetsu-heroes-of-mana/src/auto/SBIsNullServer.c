#include "m2c.h"

extern s32 data_ov123_020dcb30;

s32 SBIsNullServer(s32 arg0) {
    if (arg0 == data_ov123_020dcb30) {
        return 1;
    }
    return 0;
}
