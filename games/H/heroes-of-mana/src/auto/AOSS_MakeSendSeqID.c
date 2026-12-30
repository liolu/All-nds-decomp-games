/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

u16 AOSS_Rand();                          /* extern */
u16 AOSS_Htons(u16);                       /* extern */
M2C_UNK AOSS_Memcpy(void *, s32, s32);      /* extern */

void AOSS_MakeSendSeqID(s32 arg0, void *arg1, s32 arg2) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg1;
    var_r4 = 0;
    if (arg0 > 0) {
        do {
            AOSS_Memcpy(var_r5, arg2, 6);
            M2C_FIELD(var_r5, u16 *, 6) = AOSS_Rand();
            M2C_FIELD(var_r5, u16 *, 6) = AOSS_Htons(M2C_FIELD(var_r5, u16 *, 6));
            var_r5 += 8;
            var_r4 += 1;
        } while (var_r4 < arg0);
    }
}
