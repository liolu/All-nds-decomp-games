/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 kStatsGetpdr[];
extern u8 kStatsLid[];
extern u8 kStatsPid[];
extern u8 kStatsMod[];
extern u8 kStatsLength[];
extern u8 kStatsKeyData[];
extern u8 data_ov123_020d6c6c[];

void *value_for_key_safe(void *a, void *b);
s32 atol(void *p);
s32 FindRequest(s32 a, s32 b, s32 c);
u8 *strstr(u8 *a, u8 *b);
void CallReqCallback(s32 a, s32 b, s32 c, s32 d, s32 e);

void ProcessGetData(void *msg) {
    u8 *q;
    s32 r8;
    s32 r7;
    s32 r6;
    s32 r5;
    s32 third;
    s32 fourth;

    r7    = atol(value_for_key_safe(msg, kStatsGetpdr));
    r6    = atol(value_for_key_safe(msg, kStatsLid));
    r5    = atol(value_for_key_safe(msg, kStatsPid));
    third = r5;
    r5    = atol(value_for_key_safe(msg, kStatsMod));
    r8    = FindRequest(1, r6, third);
    if (r8 == -1) {
        return;
    }
    r6 = atol(value_for_key_safe(msg, kStatsLength));
    q  = strstr(msg, kStatsKeyData);
    if (q == NULL) {
        q  = data_ov123_020d6c6c;
        r6 = 0;
    } else {
        q += 6;
    }
    CallReqCallback(r8, r7, r5, (s32) q, r6);
}
