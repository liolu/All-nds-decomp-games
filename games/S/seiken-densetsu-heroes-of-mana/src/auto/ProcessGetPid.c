/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 atol();                                /* extern */
void *ArrayNth(s32, s32);                /* extern */
M2C_UNK CallReqCallback(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 FindRequest(M2C_UNK, s32, M2C_UNK);     /* extern */
M2C_UNK value_for_key_safe(M2C_UNK, M2C_UNK *);    /* extern */
extern M2C_UNK data_ov123_020d6c4c;
extern M2C_UNK data_ov123_020d6c70;
extern s32 data_ov123_020dc37c;

void ProcessGetPid(M2C_UNK arg0) {
    M2C_UNK var_r1;
    s32 temp_r0;
    s32 temp_r4;

    value_for_key_safe(arg0, &data_ov123_020d6c70);
    temp_r4 = atol();
    value_for_key_safe(arg0, &data_ov123_020d6c4c);
    temp_r0 = FindRequest(3, atol(), 0);
    if (temp_r0 == -1) {
        return;
    }
    M2C_FIELD(ArrayNth(data_ov123_020dc37c, temp_r0), s32 *, 8) = temp_r4;
    if (temp_r4 > 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    CallReqCallback(temp_r0, var_r1, 0, 0, 0);
}
