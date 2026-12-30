#include "m2c.h"

M2C_UNK WifiSetupPool_Pop(s32);                   /* extern */
extern s32 data_ov123_020e4730;

void WifiSetupOam_Alloc(s32 arg0) {
    WifiSetupPool_Pop(M2C_FIELD((data_ov123_020e4730 + (arg0 * 4)), s32 *, 0x800));
}
