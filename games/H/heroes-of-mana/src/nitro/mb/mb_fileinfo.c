#include "m2c.h"

s32 MI_CpuFill8(s32, s32, s32);

s32 MI_CpuCopy8(s32, s32, s32);

void MBi_ReadSegmentHeader(void *segment, u32 start, u32 end, s32 clear) {
    u32 segmentStart;
    u32 segmentEnd;
    u32 from;
    u32 to;

    to           = end;
    from         = start;
    segmentStart = M2C_FIELD(segment, u32 *, 0);
    if (from < 0x4000U) {
        from = 0x4000;
    }
    if (to > 0x8000U) {
        to = 0x8000;
    }
    segmentEnd = segmentStart + M2C_FIELD(segment, s32 *, 0xC);
    if (from < segmentStart) {
        from = segmentStart;
    }
    if (to > segmentEnd) {
        to = segmentEnd;
    }
    if (from >= to) {
        return;
    }
    if (clear != 0) {
        MI_CpuFill8(M2C_FIELD(segment, s32 *, 8) + from, 0, to - from);
        return;
    }
    MI_CpuCopy8(M2C_FIELD(segment, s32 *, 4) + from, M2C_FIELD(segment, s32 *, 8) + from, to - from);
}
