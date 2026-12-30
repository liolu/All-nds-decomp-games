#include "m2c.h"

s32 OS_SNPrintf(s32, s32, s32 *, s32 *, s32, s32 *, s32, s32, s32, s32 *, s32, s32 *, s32 *);
extern M2C_UNK data_ov123_020dd3c8;
extern M2C_UNK data_ov123_020dd3d0;
extern M2C_UNK data_ov123_020dd3dc;
extern M2C_UNK data_ov123_020dd3e8;
extern M2C_UNK data_ov123_020dd41c;

void DWCi_GetDefaultMatchFilter(s32 filter, s32 profileId, s32 numEntry, s32 matchType) {
    OS_SNPrintf(filter, 0x100, &data_ov123_020dd41c, &data_ov123_020dd3e8, 3, &data_ov123_020dd3c8, profileId, numEntry,
                numEntry, &data_ov123_020dd3d0, matchType, &data_ov123_020dd3dc, &data_ov123_020dd3c8);
}
