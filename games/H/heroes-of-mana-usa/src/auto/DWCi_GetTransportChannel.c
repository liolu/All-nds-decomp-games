#include "m2c.h"

extern s32 data_ov123_020e2028;

s32 DWCi_GetTransportChannel(s32 arg0) {
    return (0x30 * arg0) + data_ov123_020e2028;
}
