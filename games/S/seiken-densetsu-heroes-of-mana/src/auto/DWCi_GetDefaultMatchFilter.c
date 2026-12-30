#include "m2c.h"

s32 OS_SNPrintf(s32, s32, s32 *, s32 *, s32, s32 *, s32, s32, s32, s32 *, s32, s32 *, s32 *);
extern M2C_UNK data_ov123_020d8c3c;
extern M2C_UNK data_ov123_020d8c44;
extern M2C_UNK data_ov123_020d8c50;
extern M2C_UNK data_ov123_020d8c5c;
extern M2C_UNK data_ov123_020d8c90;

void DWCi_GetDefaultMatchFilter(s32 filter, s32 profileId, s32 numEntry, s32 matchType) {
    OS_SNPrintf(filter, 0x100, &data_ov123_020d8c90, &data_ov123_020d8c5c, 3, &data_ov123_020d8c3c, profileId, numEntry,
                numEntry, &data_ov123_020d8c44, matchType, &data_ov123_020d8c50, &data_ov123_020d8c3c);
}
