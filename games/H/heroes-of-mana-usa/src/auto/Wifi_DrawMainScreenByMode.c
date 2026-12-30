#include "m2c.h"

M2C_UNK Wifi_DrawEmptyMainScreen();                      /* extern */
M2C_UNK Wifi_DrawScrollingPageScreen();                      /* extern */
M2C_UNK Wifi_DrawRetryCancelScreen();                      /* extern */
M2C_UNK Wifi_DrawSendingScreen();                      /* extern */
M2C_UNK Wifi_DrawSendDoneScreen();                      /* extern */
M2C_UNK Wifi_DrawYesNoBoxScreen();                      /* extern */
M2C_UNK Wifi_DrawButton2BoxScreen();                      /* extern */
M2C_UNK Wifi_DrawButton3BoxScreen();                      /* extern */
M2C_UNK Wifi_DrawButton50Screen();                      /* extern */
M2C_UNK Wifi_DrawNoticeScreenByState();                      /* extern */
M2C_UNK Wifi_DrawNoButtonBoxScreen();                      /* extern */
M2C_UNK Wifi_DrawQuestionScreenMode2();                      /* extern */
M2C_UNK Wifi_DrawScreenMode4();                      /* extern */
M2C_UNK Wifi_DrawFatalErrorScreen();                      /* extern */
M2C_UNK Wifi_DrawDownloadWaitScreen();                      /* extern */
M2C_UNK Wifi_DrawConfirmOverwriteScreen();                      /* extern */
M2C_UNK Wifi_DrawProgressScreen();                      /* extern */
M2C_UNK Wifi_DrawPointsGainedScreen();                      /* extern */
M2C_UNK Wifi_DrawRankUpScreen();                      /* extern */
M2C_UNK Wifi_DrawMapUnlockScreen();                      /* extern */
M2C_UNK Wifi_DrawItemRewardScreen();                      /* extern */
M2C_UNK Wifi_DrawFourButtonMenu();                      /* extern */
M2C_UNK Wifi_DrawPageNavScreen();                      /* extern */
M2C_UNK Wifi_DrawSavingScreen();                      /* extern */
M2C_UNK Wifi_DrawRewardListScreen();                      /* extern */
M2C_UNK Wifi_DrawRankingListScreen();                      /* extern */
M2C_UNK Wifi_DrawList3Screen();                      /* extern */
M2C_UNK Wifi_DrawList4Screen();                      /* extern */
extern M2C_UNK data_ov122_02065604;

void Wifi_DrawMainScreenByMode(void) {
    switch ((u32) M2C_FIELD(&data_ov122_02065604, u32 *, 0xDD4)) { /* irregular */
        case 0x2000000:
            Wifi_DrawRetryCancelScreen();
            return;
        case 0x4000000:
            Wifi_DrawSendingScreen();
            return;
        case 0x8000000:
            Wifi_DrawSendDoneScreen();
            return;
        case 0x200000:
            Wifi_DrawDownloadWaitScreen();
            return;
        case 0x100000:
            Wifi_DrawFatalErrorScreen();
            return;
        case 0x1:
            Wifi_DrawYesNoBoxScreen();
            return;
        case 0x400000:
            Wifi_DrawButton2BoxScreen();
            return;
        case 0x800000:
            Wifi_DrawButton3BoxScreen();
            return;
        case 0x20000000:
            Wifi_DrawButton50Screen();
            return;
        case 0x1000000:
            Wifi_DrawNoButtonBoxScreen();
            return;
        case 0x40000000:
            Wifi_DrawNoticeScreenByState();
            return;
        case 0x2:
            Wifi_DrawQuestionScreenMode2();
            return;
        case 0x4:
            Wifi_DrawScreenMode4();
            return;
        case 0x8:
            Wifi_DrawConfirmOverwriteScreen();
            return;
        case 0x10:
            Wifi_DrawProgressScreen();
            return;
        case 0x20:
            Wifi_DrawPointsGainedScreen();
            return;
        case 0x40:
            Wifi_DrawRankUpScreen();
            return;
        case 0x80:
            Wifi_DrawItemRewardScreen();
            return;
        case 0x100:
            Wifi_DrawMapUnlockScreen();
            return;
        case 0x200:
            Wifi_DrawSavingScreen();
            return;
        case 0x800:
        case 0x400:
            Wifi_DrawFourButtonMenu();
            return;
        case 0x1000:
            Wifi_DrawPageNavScreen();
            return;
        case 0x2000:
            Wifi_DrawScrollingPageScreen();
            return;
        case 0x4000:
            Wifi_DrawRewardListScreen();
            return;
        case 0x8000:
            Wifi_DrawRankingListScreen();
            return;
        case 0x20000:
        case 0x10000:
            Wifi_DrawList3Screen();
            return;
        case 0x80000:
        case 0x40000:
            Wifi_DrawList4Screen();
            return;
        default:
            Wifi_DrawEmptyMainScreen();
            return;
    }
}
