/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCLi_StartupCommandPacketQueue(s32);                       /* extern */
s32 SOCL_CreateSocket(M2C_UNK *);                 /* extern */
extern M2C_UNK data_ov123_020d9878;
extern void *data_ov123_020e09e0;
extern s32 data_ov123_020e09f0;

s32 SOCLi_StartupSOCL(void) {
    s32 temp_r0;

    temp_r0 = SOCLi_StartupCommandPacketQueue(M2C_FIELD(data_ov123_020e09e0, s32 *, 0x20));
    if (temp_r0 >= 0) {
        data_ov123_020e09f0 = SOCL_CreateSocket(&data_ov123_020d9878);
    }
    return temp_r0;
}
