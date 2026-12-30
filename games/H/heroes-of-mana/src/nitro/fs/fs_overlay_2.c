#include "m2c.h"

s32 DC_InvalidateRange(s32, s32);

s32 IC_InvalidateRange(s32, s32);

s32 MI_CpuFill8(s32, s32, s32);

void FS_ClearOverlayImage(void *info) {
    s32 start;
    s32 size;
    s32 end;

    start = M2C_FIELD(info, s32 *, 4);
    size  = M2C_FIELD(info, s32 *, 8);
    end   = size + M2C_FIELD(info, s32 *, 0xC);
    IC_InvalidateRange(start, end);
    DC_InvalidateRange(start, end);
    MI_CpuFill8(start + size, 0, end - size);
}
