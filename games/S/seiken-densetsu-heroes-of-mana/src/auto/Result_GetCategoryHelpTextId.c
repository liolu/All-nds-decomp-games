/* compiler: 2.0/sp1p5 -proc v5t */
#include "m2c.h"
#include "ov116_state.h"

s32 Result_TestMissionFlag(s32, u32);
extern ResultMissionRecord sResultMissionRecord;

s32 Result_GetCategoryHelpTextId(u32 category) {
    s32 flagKind = 8;
    s32 altTextOffset;

    switch (category) {
        case 1:
            altTextOffset = 8;
            flagKind      = 4;
            break;
        case 2:
            flagKind      = 1;
            altTextOffset = 9;
            break;
        case 4:
            flagKind      = 5;
            altTextOffset = 0xA;
            break;
        case 5:
            flagKind      = 2;
            altTextOffset = 0xB;
            break;
        case 0:
        case 3:
        default:
            break;
    }
    if (Result_TestMissionFlag(flagKind, (sResultMissionRecord.bits_10 << 2) >> 0x18) != 0) {
        return altTextOffset + 0x1E;
    }
    return category + 0x1E;
}
