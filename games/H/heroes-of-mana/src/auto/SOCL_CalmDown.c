/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK WCM_SetRecvDCFCallback(M2C_UNK);               /* extern */
s32 CPS_CalmDown();                          /* extern */
M2C_UNK SOCLi_TrashSocket();                      /* extern */
M2C_UNK SOCL_Close(s32);                   /* extern */
s32 SOCL_IsClosed(s32);                       /* extern */
s32 SOCL_CloseAll();                          /* extern */
extern s32 data_ov123_020e0a10;

s32 SOCL_CalmDown(void) {
    s32 var_r4;

    if (data_ov123_020e0a10 != 0) {
        var_r4 = SOCL_CloseAll();
        if (var_r4 == 0) {
            SOCL_Close(data_ov123_020e0a10);
            if (SOCL_IsClosed(data_ov123_020e0a10) != 0) {
                data_ov123_020e0a10 = 0;
            }
            var_r4 = -0x1A;
        }
        SOCLi_TrashSocket();
    } else if (CPS_CalmDown() == 0) {
        var_r4 = -0x1A;
    } else {
        WCM_SetRecvDCFCallback(0);
        var_r4 = 0;
    }
    return var_r4;
}
