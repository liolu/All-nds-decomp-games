/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_Strlen(M2C_UNK *);                 /* extern */
s32 AOSS_Ntohs(u16);                       /* extern */
s32 AOSS_Memcmp(void *, void *, s32);       /* extern */
M2C_UNK AOSS_CryptSeqNo(void *, s32, M2C_UNK *, s32); /* extern */
extern M2C_UNK data_ov123_020d8da0;

s32 AOSS_CheckRecvSeqID(void *arg0, void *arg1) {
    s32 temp_r6;
    s32 var_r4;

    var_r4 = 0;
    AOSS_CryptSeqNo(arg1, 8, &data_ov123_020d8da0, AOSS_Strlen(&data_ov123_020d8da0));
    if (AOSS_Memcmp(arg0, arg1, 6) != 0) {
        var_r4 = -1;
    } else {
        temp_r6 = AOSS_Ntohs(M2C_FIELD(arg0, u16 *, 6));
        if ((temp_r6 + 1) != AOSS_Ntohs(M2C_FIELD(arg1, u16 *, 6))) {
            var_r4 = -2;
        }
    }
    return var_r4;
}
