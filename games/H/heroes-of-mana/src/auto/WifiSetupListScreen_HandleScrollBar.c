/* compiler: 1.2/sp3 */
#include "m2c.h"

u16 FX_DivS32(s32, u8);                         /* extern */
s32 FX_ModS32(u16, M2C_UNK);                    /* extern */
M2C_UNK WifiSetupButtonBar_Lock();                      /* extern */
M2C_UNK WifiSetupButtonBar_Unlock();                      /* extern */
M2C_UNK WifiSetupCursor_Hide();                      /* extern */
M2C_UNK WifiSetupListScreen_ShowCursor();                      /* extern */
M2C_UNK WifiSetupListScreen_DrawRows();                      /* extern */
u32 WifiSetupScrollBar_GetEvent();                          /* extern */
s32 WifiSetupScrollBar_GetValue();                          /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern u16 data_ov123_020e4650;
extern void *data_ov123_020e4654;
extern M2C_UNK WifiSetupListScreen_ScrollDownTask;
extern M2C_UNK WifiSetupListScreen_ScrollUpTask;

void WifiSetupListScreen_HandleScrollBar(void) {
    s32 temp_r0_3;
    u32 temp_r0_2;
    u8 temp_r0;

    if (M2C_FIELD(data_ov123_020e4654, s32 *, 0x38) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(data_ov123_020e4654, u8 *, 0x55);
    if (temp_r0 != 0) {
        M2C_FIELD(data_ov123_020e4654, u8 *, 0x55) = (u8) (temp_r0 - 1);
    }
    temp_r0_2 = WifiSetupScrollBar_GetEvent();
    switch (temp_r0_2) {
        case 1:
            M2C_FIELD(data_ov123_020e4654, s8 *, 0x57) = 1;
            WifiSetupButtonBar_Lock();
            return;
        case 2:
            if (M2C_FIELD(data_ov123_020e4654, u8 *, 0x55) != 0) {
                return;
            }
            WifiSetupCursor_Hide();
            data_ov123_020e4650 = FX_DivS32(M2C_FIELD(data_ov123_020e4654, u16 *, 0x40) * WifiSetupScrollBar_GetValue(),
                                            M2C_FIELD(data_ov123_020e4654, u8 *, 0x53));
            WifiSetupListScreen_DrawRows();
            M2C_FIELD(data_ov123_020e4654, u8 *, 0x55) = 4U;
            return;
        case 3:
            M2C_FIELD(data_ov123_020e4654, s8 *, 0x57) = 0;
            WifiSetupButtonBar_Unlock();
            data_ov123_020e4650 = FX_DivS32(M2C_FIELD(data_ov123_020e4654, u16 *, 0x40) * WifiSetupScrollBar_GetValue(),
                                            M2C_FIELD(data_ov123_020e4654, u8 *, 0x53));
            WifiSetupSound_Play(0x13);
            WifiSetupListScreen_DrawRows();
            temp_r0_3 = FX_ModS32(data_ov123_020e4650, 0x1C);
            if (temp_r0_3 == 0) {
                WifiSetupListScreen_ShowCursor();
                return;
            }
            if (temp_r0_3 < 0xE) {
                M2C_FIELD(data_ov123_020e4654, s32 *, 0x38) =
                    WifiSetupTask_Create(0, &WifiSetupListScreen_ScrollUpTask, 0, 0x78);
                return;
            }
            M2C_FIELD(data_ov123_020e4654, s32 *, 0x38) =
                WifiSetupTask_Create(0, &WifiSetupListScreen_ScrollDownTask, 0, 0x78);
            return;
        case 4:
            if (data_ov123_020e4650 == 0) {
                if (M2C_FIELD(data_ov123_020e4654, u8 *, 0x58) != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                M2C_FIELD(data_ov123_020e4654, u8 *, 0x58) = 1U;
                return;
            }
            WifiSetupSound_Play(0x13);
            M2C_FIELD(data_ov123_020e4654, s32 *, 0x38) = WifiSetupTask_Create(0, &WifiSetupListScreen_ScrollUpTask, 0, 0x78);
            return;
        case 6:
            if (((u32) M2C_FIELD(data_ov123_020e4654, u8 *, 0x51) <= 4U) ||
                (data_ov123_020e4650 == M2C_FIELD(data_ov123_020e4654, u16 *, 0x40))) {
                if (M2C_FIELD(data_ov123_020e4654, u8 *, 0x58) != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                M2C_FIELD(data_ov123_020e4654, u8 *, 0x58) = 1U;
                return;
            }
            WifiSetupSound_Play(0x13);
            M2C_FIELD(data_ov123_020e4654, s32 *, 0x38) =
                WifiSetupTask_Create(0, &WifiSetupListScreen_ScrollDownTask, 0, 0x78);
            return;
        case 5:
        case 7:
            M2C_FIELD(data_ov123_020e4654, u8 *, 0x58) = 0U;
            /* fallthrough */
            return;
        default:
            return;
    }
}
