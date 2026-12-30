/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *ArrayNth(s32, s32);
s32 ArrayLength(s32);
extern s32 sStatsRequests;

s32 FindRequest(s32 type, s32 localId, s32 profileId) {
    s32 i;
    s32 *p;

    if (sStatsRequests == 0) {
        return -1;
    }
    for (i = 0; i < ArrayLength(sStatsRequests); i++) {
        p = ArrayNth(sStatsRequests, i);
        if (p[0] != type) {
            continue;
        }
        if (p[1] != localId) {
            continue;
        }
        if (p[2] == profileId) {
            return i;
        }
    }
    return -1;
}
