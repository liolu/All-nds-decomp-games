/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OS_Sleep(M2C_UNK);                     /* extern */
M2C_UNK CPS_Cleanup();                      /* extern */
M2C_UNK CPS_SetScavengerCallback(M2C_UNK);               /* extern */
s32 SOCLi_CleanupCommandPacketQueue();                          /* extern */
s32 SOCL_CalmDown();                          /* extern */
extern s32 data_ov123_020df220;
extern void *data_ov123_020e0a00;
extern s32 data_ov123_020e0a08;
extern M2C_UNK data_ov123_020e0a14;

s32 SOCL_Cleanup(void) {
    s32 temp_r0;

    if (data_ov123_020e0a08 == 0) {
        data_ov123_020e0a08 = data_ov123_020df220;
    }
    if (SOCL_CalmDown() == -0x1A) {
        do {
            OS_Sleep(0x64);
        } while (SOCL_CalmDown() == -0x1A);
    }
    temp_r0 = SOCLi_CleanupCommandPacketQueue();
    if (temp_r0 >= 0) {
        CPS_Cleanup();
        CPS_SetScavengerCallback(0);
        if (M2C_FIELD(data_ov123_020e0a00, s32 *, 0x28) == 0) {
            M2C_FIELD(data_ov123_020e0a00, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_ov123_020e0a14, s32 *, 0x1C));
        }
        data_ov123_020e0a00 = NULL;
    }
    return temp_r0;
}
