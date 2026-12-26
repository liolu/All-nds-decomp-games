/* compiler: 1.2/sp3 */
#include "ov123_dwc_match.h"

/* NitroDWC DWCi_SendResvCommandToFriend: asks the next friend that waits for players for a place */
int func_ov123_0209ffec(BOOL delay, BOOL init, int resendPid) {
    char version[12];
    char numEntry[4];
    char distantFriend[2];
    int profileID;
    int startIdx = init ? func_ov123_0209d368()->friendCount
                   : (func_ov123_0209d368()->friendCount < func_ov123_0209d368()->friendIdxListLen - 1)
                       ? func_ov123_0209d368()->friendCount + 1
                       : 0;
    int buddyIdx;
    int initFinished = 0;
    int versionLen, numEntryLen, distantFriendLen;
    int i;
    GPBuddyStatus status;
    int gpResult;

    while (1) {
        if (!init || initFinished) {
            func_ov123_0209d368()->friendCount++;
            if (func_ov123_0209d368()->friendCount >= func_ov123_0209d368()->friendIdxListLen) {
                func_ov123_0209d368()->friendCount = 0;
            }
        }

        if (initFinished) {
            if (func_ov123_0209d368()->friendCount == startIdx) {
                func_ov123_0209d368()->cmdTimeoutTime      = DWC_MATCH_CMD_RESEND_INTERVAL_MSEC;
                func_ov123_0209d368()->cmdTimeoutStartTick = func_0200f510();
                func_ov123_0209d368()->cmdResendFlag       = 0;
                return 0;
            }
        }

        initFinished = 1;
        profileID    = func_ov123_020943cc(
            func_ov123_0209bd34(),
            &func_ov123_0209d368()->friendList[func_ov123_0209d368()->friendIdxList[func_ov123_0209d368()->friendCount]]);

        if ((profileID == 0) || (profileID == -1)) {
            continue;
        }
        if (!func_ov123_02094604(
                &func_ov123_0209d368()
                     ->friendList[func_ov123_0209d368()->friendIdxList[func_ov123_0209d368()->friendCount]])) {
            continue;
        }

        for (i = 1; i <= func_ov123_0209d368()->gt2NumConnection; i++) {
            if (func_ov123_0209d368()->sbPidList[i] == profileID) {
                break;
            }
        }

        if (i > func_ov123_0209d368()->gt2NumConnection) {
            gpResult = func_ov123_0207b7fc(func_ov123_0209d368()->pGpObj, profileID, &buddyIdx);
            gpResult |= func_ov123_0207b87c(func_ov123_0209d368()->pGpObj, buddyIdx, &status);

            if (!gpResult && (status.status == DWC_STATUS_MATCH_FRIEND)) {
                versionLen       = func_ov123_02099ebc(data_ov123_020dd3f8, version, status.statusString, '/');
                numEntryLen      = func_ov123_02099ebc(data_ov123_020dd3fc, numEntry, status.statusString, '/');
                distantFriendLen = func_ov123_02099ebc(data_ov123_020dd400, distantFriend, status.statusString, '/');

                if ((versionLen > 0) && (numEntryLen > 0) && (distantFriendLen > 0) &&
                    (func_02026aec(version, NULL, 10) == DWC_MATCHING_VERSION) &&
                    (func_02026aec(numEntry, NULL, 10) == func_ov123_0209d368()->qr2NumEntry)) {

                    break;
                }
            }
        }
    }

    if (profileID == resendPid) {
        delay = 1;
    }
    return func_ov123_020a02f4(profileID, delay);
}
