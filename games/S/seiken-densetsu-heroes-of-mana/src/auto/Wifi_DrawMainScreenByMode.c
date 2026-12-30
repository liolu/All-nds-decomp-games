#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_DrawEmptyMainScreen();
s32 Wifi_DrawScrollingPageScreen();
s32 Wifi_DrawRetryCancelScreen();
s32 Wifi_DrawSendingScreen();
s32 Wifi_DrawSendDoneScreen();
s32 Wifi_DrawYesNoBoxScreen();
s32 Wifi_DrawButton2BoxScreen();
s32 Wifi_DrawButton3BoxScreen();
s32 Wifi_DrawButton50Screen();
s32 Wifi_DrawNoticeScreenByState();
s32 Wifi_DrawNoButtonBoxScreen();
s32 Wifi_DrawQuestionScreenMode2();
s32 Wifi_DrawScreenMode4();
s32 Wifi_DrawFatalErrorScreen();
s32 Wifi_DrawDownloadWaitScreen();
s32 Wifi_DrawConfirmOverwriteScreen();
s32 Wifi_DrawProgressScreen();
s32 Wifi_DrawPointsGainedScreen();
s32 Wifi_DrawRankUpScreen();
s32 Wifi_DrawMapUnlockScreen();
s32 Wifi_DrawItemRewardScreen();
s32 Wifi_DrawFourButtonMenu();
s32 Wifi_DrawPageNavScreen();
s32 Wifi_DrawSavingScreen();
s32 Wifi_DrawRewardListScreen();
s32 Wifi_DrawRankingListScreen();
s32 Wifi_DrawList3Screen();
s32 Wifi_DrawList4Screen();
extern WifiWork sWifiWork;

void Wifi_DrawMainScreenByMode(void) {
    switch ((u32) sWifiWork.screenMode) { /* irregular */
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
