#include "m2c.h"

M2C_UNK WifiSetupListScreen_StartScrollDown();                      /* extern */
M2C_UNK WifiSetupListScreen_ShowCursor();                      /* extern */
M2C_UNK WifiSetupListScreen_DrawRows();                      /* extern */
M2C_UNK WifiSetupScrollBar_SetPosition(M2C_UNK);               /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern u8 data_ov123_020dfb0c;
extern u16 data_ov123_020dfb10;
extern void *data_ov123_020dfb14;
extern M2C_UNK WifiSetupListScreen_ScrollUpTask;

void WifiSetupListScreen_MoveCursor(s32 arg0) {
    s32 temp_r2;
    s32 var_r4;

    var_r4 = 1;
    switch (data_ov123_020dfb0c) {
        case 0:
            if (arg0 == 1) {
                if (data_ov123_020dfb10 == 0) {
                    data_ov123_020dfb0c = 4;
                    goto block_28;
                }
                WifiSetupSound_Play(0x13);
                M2C_FIELD(data_ov123_020dfb14, s32 *, 0x38) =
                    WifiSetupTask_Create(0, &WifiSetupListScreen_ScrollUpTask, 0, 0x78);
                return;
            }
            if ((u32) M2C_FIELD(data_ov123_020dfb14, u8 *, 0x51) > 1U) {
                data_ov123_020dfb0c += 1;
            } else {
                var_r4 = 0;
            }
            goto block_28;
        case 1:
        case 2:
            if (arg0 == 1) {
                data_ov123_020dfb0c -= 1;
            } else {
                temp_r2 = data_ov123_020dfb0c + 1;
                if ((s32) M2C_FIELD(data_ov123_020dfb14, u8 *, 0x51) > temp_r2) {
                    data_ov123_020dfb0c = (u8) temp_r2;
                } else {
                    var_r4 = 0;
                }
            }
            goto block_28;
        case 3:
            if (arg0 == 1) {
                data_ov123_020dfb0c -= 1;
                goto block_28;
            }
            WifiSetupListScreen_StartScrollDown();
            return;
        case 4:
            if (arg0 == 1) {
                var_r4 = 0;
            } else {
                data_ov123_020dfb10 = 0;
                data_ov123_020dfb0c = 0;
                WifiSetupListScreen_DrawRows();
                WifiSetupScrollBar_SetPosition(0);
            }
            goto block_28;
        default:
        block_28:
            if (var_r4 == 0) {
                if (M2C_FIELD(data_ov123_020dfb14, u8 *, 0x59) != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                M2C_FIELD(data_ov123_020dfb14, u8 *, 0x59) = 1U;
                return;
            }
            WifiSetupSound_Play(8);
            WifiSetupListScreen_ShowCursor();
            return;
    }
}
