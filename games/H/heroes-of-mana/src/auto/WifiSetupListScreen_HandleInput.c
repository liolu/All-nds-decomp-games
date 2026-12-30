/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_SelectIfNone(M2C_UNK);               /* extern */
M2C_UNK WifiSetupListScreen_StartScrollDown();                      /* extern */
M2C_UNK WifiSetupListScreen_StartScrollUp();                      /* extern */
M2C_UNK WifiSetupListScreen_MoveCursor(M2C_UNK);               /* extern */
M2C_UNK WifiSetupListScreen_ShowCursor();                      /* extern */
M2C_UNK WifiSetupScrollBar_Disable();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 DWCi_TPlCheckRelease(M2C_UNK *);                 /* extern */
s32 DWCi_TPlCheckTrigger(M2C_UNK *);                 /* extern */
s32 DWCi_IPTlCheckRelease(M2C_UNK);                   /* extern */
s32 DWCi_IPTlCheckRepeat(M2C_UNK);                   /* extern */
s32 DWCi_IPTlCheckTrigger(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov123_020d7ef8;
extern M2C_UNK data_ov123_020d845c;
extern s8 data_ov123_020e464c;
extern void *data_ov123_020e4654;

void WifiSetupListScreen_HandleInput(void) {
    M2C_UNK *var_r5_2;
    s32 var_r5;
    s32 var_r4_2;
    M2C_UNK *var_r4;

    if (M2C_FIELD(data_ov123_020e4654, s32 *, 0x38) != 0) {
        return;
    }
    if (M2C_FIELD(data_ov123_020e4654, u8 *, 0x57) != 0) {
        return;
    }
    if (DWCi_TPlCheckTrigger(&data_ov123_020d845c) != 0) {
        M2C_FIELD(data_ov123_020e4654, s8 *, 0x50) = -1;
        var_r4                                     = &data_ov123_020d7ef8;
        var_r5                                     = 0;
    loop_6:
        if (DWCi_TPlCheckTrigger(var_r4) != 0) {
            if (var_r5 < 4) {
                M2C_FIELD(data_ov123_020e4654, s8 *, 0x50) = (s8) var_r5;
                goto block_11;
            }
            WifiSetupButtonBar_SelectIfNone(1);
            data_ov123_020e464c = (s8) var_r5;
            WifiSetupListScreen_ShowCursor();
            return;
        }
        var_r5 += 1;
        var_r4 = (void *) ((u8 *) (u8 *) var_r4 + 8);
        if ((u32) var_r5 >= 5U) {
            goto block_11;
        }
        goto loop_6;
    }
block_11:
    if (DWCi_TPlCheckRelease(&data_ov123_020d845c) != 0) {
        var_r5_2 = &data_ov123_020d7ef8;
        var_r4_2 = 0;
    loop_13:
        if (DWCi_TPlCheckRelease(var_r5_2) != 0) {
            if (M2C_FIELD(data_ov123_020e4654, s8 *, 0x50) == var_r4_2) {
                if (var_r4_2 >= (s32) M2C_FIELD(data_ov123_020e4654, u8 *, 0x51)) {
                    WifiSetupSound_Play(9);
                    goto block_19;
                }
                WifiSetupButtonBar_SelectIfNone(1);
                data_ov123_020e464c = (s8) var_r4_2;
                WifiSetupListScreen_ShowCursor();
                return;
            }
            goto block_19;
        }
        var_r4_2 += 1;
        var_r5_2 = (void *) ((u8 *) (u8 *) var_r5_2 + 8);
        if (var_r4_2 >= 4) {
            goto block_19;
        }
        goto loop_13;
    }
block_19:
    if (DWCi_IPTlCheckTrigger(1) != 0) {
        WifiSetupButtonBar_SelectIfNone(1);
        WifiSetupScrollBar_Disable();
        return;
    }
    if (DWCi_IPTlCheckTrigger(2) != 0) {
        WifiSetupButtonBar_SelectIfNone(0);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x200) != 0) {
        WifiSetupListScreen_StartScrollDown();
        return;
    }
    if (DWCi_IPTlCheckRelease(0x200) != 0) {
        M2C_FIELD(data_ov123_020e4654, s8 *, 0x59) = 0;
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x100) != 0) {
        WifiSetupListScreen_StartScrollUp();
        return;
    }
    if (DWCi_IPTlCheckRelease(0x100) != 0) {
        M2C_FIELD(data_ov123_020e4654, s8 *, 0x59) = 0;
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x40) != 0) {
        WifiSetupListScreen_MoveCursor(1);
        return;
    }
    if (DWCi_IPTlCheckRelease(0x40) != 0) {
        M2C_FIELD(data_ov123_020e4654, s8 *, 0x59) = 0;
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x80) != 0) {
        WifiSetupListScreen_MoveCursor(3);
        return;
    }
    if (DWCi_IPTlCheckRelease(0x80) != 0) {
        M2C_FIELD(data_ov123_020e4654, s8 *, 0x59) = 0;
    }
}
