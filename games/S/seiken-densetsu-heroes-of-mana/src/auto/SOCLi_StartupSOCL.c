/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCLi_StartupCommandPacketQueue(s32);                       /* extern */
s32 SOCL_CreateSocket(M2C_UNK *);                 /* extern */
extern M2C_UNK data_ov123_020d5118;
extern void *data_ov123_020dbee0;
extern s32 data_ov123_020dbef0;

s32 SOCLi_StartupSOCL(void) {
    s32 temp_r0;

    temp_r0 = SOCLi_StartupCommandPacketQueue(M2C_FIELD(data_ov123_020dbee0, s32 *, 0x20));
    if (temp_r0 >= 0) {
        data_ov123_020dbef0 = SOCL_CreateSocket(&data_ov123_020d5118);
    }
    return temp_r0;
}
