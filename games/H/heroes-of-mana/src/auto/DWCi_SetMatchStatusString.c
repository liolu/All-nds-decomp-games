/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_SNPrintf(M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK DWC_AddCommonKeyValueString(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK DWC_SetCommonKeyValueString(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 DWCi_SetGPStatus(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
void *DWCi_GetMatchWork();                        /* extern */
extern M2C_UNK data_ov123_020dd3bc;
extern M2C_UNK data_ov123_020dd3f8;
extern M2C_UNK data_ov123_020dd488;
extern M2C_UNK data_ov123_020dd48c;

s32 DWCi_SetMatchStatusString(void) {
    u8 sp0[12];
    u8 spC[28];

    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) != 2) {
        return 0;
    }
    OS_SNPrintf((void *) sp0, 0xC, &data_ov123_020dd3bc, M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x16) + 1);
    DWC_SetCommonKeyValueString(&data_ov123_020dd488, (void *) sp0, (void *) spC, 0x2F);
    OS_SNPrintf((void *) sp0, 0xC, &data_ov123_020dd3bc, M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) + 1);
    DWC_AddCommonKeyValueString(&data_ov123_020dd48c, (void *) sp0, (void *) spC, 0x2F);
    OS_SNPrintf((void *) sp0, 0xC, &data_ov123_020dd3bc, 3);
    DWC_AddCommonKeyValueString(&data_ov123_020dd3f8, (void *) sp0, (void *) spC, 0x2F);
    return DWCi_SetGPStatus(6, (void *) spC, 0);
}
