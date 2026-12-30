/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_SNPrintf(s32 *, s32, s32 *, s32);
s32 DWC_AddCommonKeyValueString(s32 *, s32 *, s32 *, s32);
s32 DWC_SetCommonKeyValueString(s32 *, s32 *, s32 *, s32);
s32 DWCi_SetGPStatus(s32, s32 *, s32);
void *DWCi_GetMatchWork();
extern M2C_UNK kDwcUintFormat;
extern M2C_UNK kDwcStatusKeyVER;
extern M2C_UNK data_ov123_020dd488;
extern M2C_UNK data_ov123_020dd48c;

s32 DWCi_SetMatchStatusString(void) {
    u8 keyValue[12];
    u8 statusString[28];

    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) != 2) {
        return 0;
    }
    OS_SNPrintf((void *) keyValue, 0xC, &kDwcUintFormat, M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x16) + 1);
    DWC_SetCommonKeyValueString(&data_ov123_020dd488, (void *) keyValue, (void *) statusString, 0x2F);
    OS_SNPrintf((void *) keyValue, 0xC, &kDwcUintFormat, M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) + 1);
    DWC_AddCommonKeyValueString(&data_ov123_020dd48c, (void *) keyValue, (void *) statusString, 0x2F);
    OS_SNPrintf((void *) keyValue, 0xC, &kDwcUintFormat, 3);
    DWC_AddCommonKeyValueString(&kDwcStatusKeyVER, (void *) keyValue, (void *) statusString, 0x2F);
    return DWCi_SetGPStatus(6, (void *) statusString, 0);
}
