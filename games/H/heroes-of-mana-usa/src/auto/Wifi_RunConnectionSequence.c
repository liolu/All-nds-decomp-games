#include "m2c.h"

s32 Wifi_ResetSessionState();
s32 Wifi_StepCheckUserData();
s32 Wifi_StepConnect();
s32 Wifi_StepLogin();
s32 Wifi_StepSaveAfterLogin();
s32 Wifi_StepShowServerNotice();
s32 Wifi_StepShowNotice86();
s32 Wifi_StepShowNotice38();
s32 Wifi_StepFirstTimeNotice();
s32 Wifi_StepDownloadMapList();
s32 Wifi_UpdateListedMapFlags();
s32 Wifi_StepUploadListedRecords();
s32 Wifi_StepShowPointsGained();
s32 Wifi_StepShowRankUp();
s32 Wifi_StepShowValueReward();
s32 Wifi_StepUnlockBonusMap();
s32 Wifi_StepUnlockListedMaps();
s32 Wifi_StepSaveChanges();
s32 Wifi_DownloadOnlineData();
s32 Wifi_StepMainMenu();
s32 Wifi_StepUploadAndSave();

void Wifi_RunConnectionSequence(void) {
    Wifi_ResetSessionState();
    if (Wifi_StepCheckUserData() == 0) {
        return;
    }
    if (Wifi_StepConnect() == 0) {
        return;
    }
    if (Wifi_StepSaveAfterLogin() == 0) {
        return;
    }
    if (Wifi_StepLogin() == 0) {
        return;
    }
    if (Wifi_StepShowNotice86() == 0) {
        return;
    }
    if (Wifi_StepShowNotice38() == 0) {
        return;
    }
    if (Wifi_StepFirstTimeNotice() == 0) {
        return;
    }
    if (Wifi_StepDownloadMapList() == 0) {
        return;
    }
    Wifi_UpdateListedMapFlags();
    if (Wifi_StepUploadListedRecords() == 0) {
        return;
    }
    if (Wifi_StepShowServerNotice() == 0) {
        return;
    }
    if (Wifi_StepShowPointsGained() == 0) {
        return;
    }
    if (Wifi_StepShowRankUp() == 0) {
        return;
    }
    if (Wifi_StepShowValueReward() == 0) {
        return;
    }
    if (Wifi_StepUnlockBonusMap() == 0) {
        return;
    }
    if (Wifi_StepUnlockListedMaps() == 0) {
        return;
    }
    Wifi_StepSaveChanges();
    Wifi_DownloadOnlineData();
    if (Wifi_StepMainMenu() == 0) {
        return;
    }
    if (Wifi_StepUploadAndSave() == 0) {
        return;
    }
}
