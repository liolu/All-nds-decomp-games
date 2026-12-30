/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuFill8(s32, s32, s32);

s32 pad_mem(s32 value, u32 minLength, s32 end, u32 length) {
    s32 padding;
    s32 newEnd;

    newEnd = end;
    if (length < minLength) {
        padding = minLength - length;
        MI_CpuFill8(newEnd, value, padding);
        newEnd += padding;
    }
    return newEnd;
}
