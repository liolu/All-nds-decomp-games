#include "m2c.h"

extern s32 data_ov123_020dfa98;

u32 WifiSetupApp_GetKind(void) {
    return (u32) (data_ov123_020dfa98 << 0x1C) >> 0x1C;
}
