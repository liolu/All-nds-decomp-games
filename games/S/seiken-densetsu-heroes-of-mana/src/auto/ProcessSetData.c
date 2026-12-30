/* compiler: 1.2/sp3 */
#include "m2c.h"

void *value_for_key_safe(void *, void *);
s32 atol(void *);
s32 FindRequest(s32, s32, s32);
void CallReqCallback(s32, s32, s32, s32, s32);
extern u8 data_ov123_020d6c40;
extern u8 data_ov123_020d6c48;
extern u8 data_ov123_020d6c4c;
extern u8 data_ov123_020d6c50;

void ProcessSetData(void *a) {
    s32 s1;
    s32 s2;
    s32 s3;
    s32 s4;
    s32 r;
    s1 = atol(value_for_key_safe(a, &data_ov123_020d6c40));
    s2 = atol(value_for_key_safe(a, &data_ov123_020d6c48));
    s3 = atol(value_for_key_safe(a, &data_ov123_020d6c4c));
    s4 = atol(value_for_key_safe(a, &data_ov123_020d6c50));
    r  = FindRequest(2, s3, s2);
    if (r == -1) {
        return;
    }
    CallReqCallback(r, s1, s4, 0, 0);
}
