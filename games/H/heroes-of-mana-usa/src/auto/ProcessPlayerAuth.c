/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 atol();
void *ArrayNth(s32, s32);
s32 CallReqCallback(s32, s32, s32, s32, s32);
s32 FindRequest(s32, s32, s32);
s32 value_for_key_safe(s32, s32 *);
extern M2C_UNK kStatsLid;
extern M2C_UNK data_ov123_020db3d8;
extern M2C_UNK kStatsErrmsg;
extern s32 sStatsRequests;

void ProcessPlayerAuth(s32 msg) {
    s32 authenticated;
    s32 index;
    s32 localId;
    s32 errorMsg;
    s32 profileId;

    value_for_key_safe(msg, &data_ov123_020db3d8);
    profileId = atol();
    value_for_key_safe(msg, &kStatsLid);
    localId  = atol();
    errorMsg = value_for_key_safe(msg, &kStatsErrmsg);
    index    = FindRequest(0, localId, 0);
    if (index == -1) {
        return;
    }
    M2C_FIELD(ArrayNth(sStatsRequests, index), s32 *, 8) = profileId;
    if (profileId > 0) {
        authenticated = 1;
    } else {
        authenticated = 0;
    }
    CallReqCallback(index, authenticated, 0, errorMsg, 0);
}
