#include "m2c.h"

extern s32 data_ov123_020dfb90;

u8 WifiSetupNet_GetSlotType(s32 arg0) {
    return M2C_FIELD((data_ov123_020dfb90 + (arg0 << 8)), u8 *, 0xE7);
}
