/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 FX_ModS32(u16, M2C_UNK);                    /* extern */
extern u16 data_ov123_020dfb10;
extern void *data_ov123_020dfb14;

void WifiSetupListScreen_ScrollBgTask(void) {
    s32 temp_r2;

    if (M2C_FIELD(data_ov123_020dfb14, u8 *, 0x56) == 0) {
        return;
    }
    temp_r2                                    = 0x01FF0000 & ((FX_ModS32(data_ov123_020dfb10, 0x1C) - 0x32) << 0x10);
    *(s32 *) 0x04000010                        = temp_r2;
    *(s32 *) 0x04000018                        = temp_r2;
    M2C_FIELD(data_ov123_020dfb14, u8 *, 0x56) = 0U;
}
