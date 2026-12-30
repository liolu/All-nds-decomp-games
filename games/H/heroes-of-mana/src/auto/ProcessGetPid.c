/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 atol();
void *ArrayNth(s32, s32);
s32 CallReqCallback(s32, s32, s32, s32, s32);
s32 FindRequest(s32, s32, s32);
s32 value_for_key_safe(s32, s32 *);
extern M2C_UNK kStatsLid;
extern M2C_UNK data_ov123_020db3f0;
extern s32 sStatsRequests;

void ProcessGetPid(s32 msg) {
    s32 success;
    s32 index;
    s32 profileId;

    value_for_key_safe(msg, &data_ov123_020db3f0);
    profileId = atol();
    value_for_key_safe(msg, &kStatsLid);
    index = FindRequest(3, atol(), 0);
    if (index == -1) {
        return;
    }
    M2C_FIELD(ArrayNth(sStatsRequests, index), s32 *, 8) = profileId;
    if (profileId > 0) {
        success = 1;
    } else {
        success = 0;
    }
    CallReqCallback(index, success, 0, 0, 0);
}
