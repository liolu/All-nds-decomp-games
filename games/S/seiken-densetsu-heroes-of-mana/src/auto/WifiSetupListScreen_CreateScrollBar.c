/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 FX_DivS32(s32, u16);                        /* extern */
M2C_UNK WifiSetupScrollBar_Create(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern u16 data_ov123_020dfb10;
extern void *data_ov123_020dfb14;

void WifiSetupListScreen_CreateScrollBar(void) {
    s32 var_r0;
    s32 var_r4;
    u8 temp_r1;

    var_r0                                      = 0;
    M2C_FIELD(data_ov123_020dfb14, u16 *, 0x40) = (u16) ((M2C_FIELD(data_ov123_020dfb14, u8 *, 0x51) - 4) * 0x1C);
    temp_r1                                     = M2C_FIELD(data_ov123_020dfb14, u8 *, 0x51);
    if ((u32) temp_r1 <= 4U) {
        var_r4                                     = 0;
        M2C_FIELD(data_ov123_020dfb14, u8 *, 0x53) = 0U;
    } else if ((u32) temp_r1 <= 8U) {
        M2C_FIELD(data_ov123_020dfb14, u8 *, 0x53) = 0x1FU;
        var_r4                                     = 1;
    } else {
        M2C_FIELD(data_ov123_020dfb14, u8 *, 0x53) = 0x37U;
        var_r4                                     = 2;
    }
    if (var_r4 != 0) {
        var_r0 = FX_DivS32(data_ov123_020dfb10 * M2C_FIELD(data_ov123_020dfb14, u8 *, 0x53),
                           M2C_FIELD(data_ov123_020dfb14, u16 *, 0x40));
    }
    WifiSetupScrollBar_Create(var_r4, 0x55, 0xEC, 0x3F, var_r0);
}
