/* compiler: 1.2/sp3 */
#include "m2c.h"

void *value_for_key_safe(void *, void *);
s32 atol(void *);
s32 FindRequest(s32, s32, s32);
void CallReqCallback(s32, s32, s32, s32, s32);
extern u8 kStatsSetpdr;
extern u8 kStatsPid;
extern u8 kStatsLid;
extern u8 kStatsMod;

void ProcessSetData(void *a) {
    s32 s1;
    s32 s2;
    s32 s3;
    s32 s4;
    s32 r;
    s1 = atol(value_for_key_safe(a, &kStatsSetpdr));
    s2 = atol(value_for_key_safe(a, &kStatsPid));
    s3 = atol(value_for_key_safe(a, &kStatsLid));
    s4 = atol(value_for_key_safe(a, &kStatsMod));
    r  = FindRequest(2, s3, s2);
    if (r == -1) {
        return;
    }
    CallReqCallback(r, s1, s4, 0, 0);
}
