#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupSettings_SetButtonOam(s32, s32, s32);
s32 WifiSetupSettings_IsItemEnabled(s32);
void *WifiSetupConnections_GetEdit();

void WifiSetupSettings_DrawButtons(u32 item, s32 row) {
    s32 autoImage;
    s32 dnsImage;
    s32 autoPressed;
    s32 manualPressed;
    s32 manualState;
    s32 buttonKind;
    void *edit;

    edit = WifiSetupConnections_GetEdit();
    switch (item) {
        case 0:
        case 1:
            buttonKind  = 0;
            manualState = 0;
            if (WifiSetupSettings_IsItemEnabled(0) == 0) {
                manualState = 2;
            }
            break;
        case 2:
            manualState = autoPressed = 0;
            if (M2C_FIELD(edit, u8 *, 0xF5) != 0) {
                buttonKind = 1;
                autoImage  = 4;
            } else {
                buttonKind = 2;
                autoImage  = 3;
            }
            if (sSettings->pressTimers != 0) {
                manualState = 1;
            }
            if (sSettings->unk_5 != 0) {
                autoPressed = 1;
            }
            WifiSetupSettings_SetButtonOam(autoImage, autoPressed, row);
            break;
        case 3:
        case 4:
        case 5:
            buttonKind = 0;
            if (M2C_FIELD(edit, u8 *, 0xF5) != 0) {
                manualState = 2;
            } else {
                manualState = 0;
            }
            break;
        case 6:
            manualPressed = 0;
            manualState   = 0;
            if (M2C_FIELD(edit, u8 *, 0xF6) != 0) {
                buttonKind = 1;
                dnsImage   = 4;
            } else {
                if (M2C_FIELD(edit, u8 *, 0xF5) == 0) {
                    manualState = 2;
                }
                buttonKind = 2;
                dnsImage   = 3;
            }
            if (sSettings->unk_6 != 0) {
                manualState = 1;
            }
            if (sSettings->unk_7 != 0) {
                manualPressed = 1;
            }
            WifiSetupSettings_SetButtonOam(dnsImage, manualPressed, row);
            break;
        case 7:
        case 8:
            buttonKind = 0;
            if (M2C_FIELD(edit, u8 *, 0xF6) != 0) {
                manualState = 2;
            } else {
                manualState = 0;
            }
            break;
        default:
            buttonKind  = 0;
            manualState = 2;
            break;
    }
    WifiSetupSettings_SetButtonOam(buttonKind, manualState, row);
}
