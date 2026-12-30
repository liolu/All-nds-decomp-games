#include "m2c.h"

M2C_UNK Wifi_ResetSessionState();                      /* extern */
s32 Wifi_StepCheckUserData();                          /* extern */
s32 Wifi_StepConnect();                          /* extern */
s32 Wifi_StepLogin();                          /* extern */
s32 Wifi_StepSaveAfterLogin();                          /* extern */
s32 Wifi_StepShowServerNotice();                          /* extern */
s32 Wifi_StepShowNotice86();                          /* extern */
s32 Wifi_StepShowNotice38();                          /* extern */
s32 Wifi_StepFirstTimeNotice();                          /* extern */
s32 Wifi_StepDownloadMapList();                          /* extern */
M2C_UNK Wifi_UpdateListedMapFlags();                      /* extern */
s32 Wifi_StepUploadListedRecords();                          /* extern */
s32 Wifi_StepShowPointsGained();                          /* extern */
s32 Wifi_StepShowRankUp();                          /* extern */
s32 Wifi_StepShowValueReward();                          /* extern */
s32 Wifi_StepUnlockBonusMap();                          /* extern */
s32 Wifi_StepUnlockListedMaps();                          /* extern */
M2C_UNK Wifi_StepSaveChanges();                      /* extern */
M2C_UNK Wifi_DownloadOnlineData();                      /* extern */
s32 Wifi_StepMainMenu();                          /* extern */
s32 Wifi_StepUploadAndSave();                      /* extern */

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
