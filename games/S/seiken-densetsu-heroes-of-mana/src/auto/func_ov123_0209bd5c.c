/* compiler: 1.2/sp3 */
#include "ov123_dwc_match.h"

/* NitroDWC DWCi_SendResvCommandToFriend: asks the next friend that waits for players for a place */
int func_ov123_0209bd5c(BOOL delay, BOOL init, int resendPid) {
    char version[12];
    char numEntry[4];
    char distantFriend[2];
    int profileID;
    int startIdx = init ? func_ov123_020990d8()->friendCount
                   : (func_ov123_020990d8()->friendCount < func_ov123_020990d8()->friendIdxListLen - 1)
                       ? func_ov123_020990d8()->friendCount + 1
                       : 0;
    int buddyIdx;
    int initFinished = 0;
    int versionLen, numEntryLen, distantFriendLen;
    int i;
    GPBuddyStatus status;
    int gpResult;

    while (1) {
        if (!init || initFinished) {
            func_ov123_020990d8()->friendCount++;
            if (func_ov123_020990d8()->friendCount >= func_ov123_020990d8()->friendIdxListLen) {
                func_ov123_020990d8()->friendCount = 0;
            }
        }

        if (initFinished) {
            if (func_ov123_020990d8()->friendCount == startIdx) {
                func_ov123_020990d8()->cmdTimeoutTime      = DWC_MATCH_CMD_RESEND_INTERVAL_MSEC;
                func_ov123_020990d8()->cmdTimeoutStartTick = func_0200fdf8();
                func_ov123_020990d8()->cmdResendFlag       = 0;
                return 0;
            }
        }

        initFinished = 1;
        profileID    = func_ov123_020901d0(
            func_ov123_02097b18(),
            &func_ov123_020990d8()->friendList[func_ov123_020990d8()->friendIdxList[func_ov123_020990d8()->friendCount]]);

        if ((profileID == 0) || (profileID == -1)) {
            continue;
        }
        if (!func_ov123_02090408(
                &func_ov123_020990d8()
                     ->friendList[func_ov123_020990d8()->friendIdxList[func_ov123_020990d8()->friendCount]])) {
            continue;
        }

        for (i = 1; i <= func_ov123_020990d8()->gt2NumConnection; i++) {
            if (func_ov123_020990d8()->sbPidList[i] == profileID) {
                break;
            }
        }

        if (i > func_ov123_020990d8()->gt2NumConnection) {
            gpResult = func_ov123_02077688(func_ov123_020990d8()->pGpObj, profileID, &buddyIdx);
            gpResult |= func_ov123_02077708(func_ov123_020990d8()->pGpObj, buddyIdx, &status);

            if (!gpResult && (status.status == DWC_STATUS_MATCH_FRIEND)) {
                versionLen       = func_ov123_02095ca0(data_ov123_020d8c6c, version, status.statusString, '/');
                numEntryLen      = func_ov123_02095ca0(data_ov123_020d8c70, numEntry, status.statusString, '/');
                distantFriendLen = func_ov123_02095ca0(data_ov123_020d8c74, distantFriend, status.statusString, '/');

                if ((versionLen > 0) && (numEntryLen > 0) && (distantFriendLen > 0) &&
                    (func_02029368(version, NULL, 10) == DWC_MATCHING_VERSION) &&
                    (func_02029368(numEntry, NULL, 10) == func_ov123_020990d8()->qr2NumEntry)) {

                    break;
                }
            }
        }
    }

    if (profileID == resendPid) {
        delay = 1;
    }
    return func_ov123_0209c064(profileID, delay);
}
