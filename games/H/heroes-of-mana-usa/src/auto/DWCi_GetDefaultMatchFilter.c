#include "m2c.h"

s32 OS_SNPrintf(s32, s32, s32 *, s32 *, s32, s32 *, s32, s32, s32, s32 *, s32, s32 *, s32 *);
extern M2C_UNK data_ov123_020dd3a8;
extern M2C_UNK data_ov123_020dd3b0;
extern M2C_UNK data_ov123_020dd3bc;
extern M2C_UNK data_ov123_020dd3c8;
extern M2C_UNK data_ov123_020dd3fc;

void DWCi_GetDefaultMatchFilter(s32 filter, s32 profileId, s32 numEntry, s32 matchType) {
    OS_SNPrintf(filter, 0x100, &data_ov123_020dd3fc, &data_ov123_020dd3c8, 3, &data_ov123_020dd3a8, profileId, numEntry,
                numEntry, &data_ov123_020dd3b0, matchType, &data_ov123_020dd3bc, &data_ov123_020dd3a8);
}
