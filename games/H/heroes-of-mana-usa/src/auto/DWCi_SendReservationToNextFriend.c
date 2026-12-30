/* compiler: 1.2/sp3 */
#include "ov123_dwc_match.h"

/* NitroDWC DWCi_SendResvCommandToFriend: asks the next friend that waits for players for a place */
int DWCi_SendReservationToNextFriend(BOOL delay, BOOL init, int resendPid) {
    char version[12];
    char numEntry[4];
    char distantFriend[2];
    int profileID;
    int startIdx = init ? DWCi_GetMatchWork()->friendCount
                   : (DWCi_GetMatchWork()->friendCount < DWCi_GetMatchWork()->friendIdxListLen - 1)
                       ? DWCi_GetMatchWork()->friendCount + 1
                       : 0;
    int buddyIdx;
    int initFinished = 0;
    int versionLen, numEntryLen, distantFriendLen;
    int i;
    GPBuddyStatus status;
    int gpResult;

    while (1) {
        if (!init || initFinished) {
            DWCi_GetMatchWork()->friendCount++;
            if (DWCi_GetMatchWork()->friendCount >= DWCi_GetMatchWork()->friendIdxListLen) {
                DWCi_GetMatchWork()->friendCount = 0;
            }
        }

        if (initFinished) {
            if (DWCi_GetMatchWork()->friendCount == startIdx) {
                DWCi_GetMatchWork()->cmdTimeoutTime      = DWC_MATCH_CMD_RESEND_INTERVAL_MSEC;
                DWCi_GetMatchWork()->cmdTimeoutStartTick = OS_GetTick();
                DWCi_GetMatchWork()->cmdResendFlag       = 0;
                return 0;
            }
        }

        initFinished = 1;
        profileID    = DWC_GetGsProfileId(
            DWCi_GetUserData(),
            &DWCi_GetMatchWork()->friendList[DWCi_GetMatchWork()->friendIdxList[DWCi_GetMatchWork()->friendCount]]);

        if ((profileID == 0) || (profileID == -1)) {
            continue;
        }
        if (!DWCi_Acc_IsValidFriendData(
                &DWCi_GetMatchWork()->friendList[DWCi_GetMatchWork()->friendIdxList[DWCi_GetMatchWork()->friendCount]])) {
            continue;
        }

        for (i = 1; i <= DWCi_GetMatchWork()->gt2NumConnection; i++) {
            if (DWCi_GetMatchWork()->sbPidList[i] == profileID) {
                break;
            }
        }

        if (i > DWCi_GetMatchWork()->gt2NumConnection) {
            gpResult = gpGetBuddyIndex(DWCi_GetMatchWork()->pGpObj, profileID, &buddyIdx);
            gpResult |= gpGetBuddyStatus(DWCi_GetMatchWork()->pGpObj, buddyIdx, &status);

            if (!gpResult && (status.status == DWC_STATUS_MATCH_FRIEND)) {
                versionLen       = DWC_GetCommonValueString(data_ov123_020dd3d8, version, status.statusString, '/');
                numEntryLen      = DWC_GetCommonValueString(data_ov123_020dd3dc, numEntry, status.statusString, '/');
                distantFriendLen = DWC_GetCommonValueString(data_ov123_020dd3e0, distantFriend, status.statusString, '/');

                if ((versionLen > 0) && (numEntryLen > 0) && (distantFriendLen > 0) &&
                    (strtoul(version, NULL, 10) == DWC_MATCHING_VERSION) &&
                    (strtoul(numEntry, NULL, 10) == DWCi_GetMatchWork()->qr2NumEntry)) {

                    break;
                }
            }
        }
    }

    if (profileID == resendPid) {
        delay = 1;
    }
    return DWCi_SendReservationRequest(profileID, delay);
}
