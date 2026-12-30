#include "m2c.h"

extern s32 data_ov123_020e45b8;

u32 WifiSetupApp_GetKind(void) {
    return (u32) (data_ov123_020e45b8 << 0x1C) >> 0x1C;
}
