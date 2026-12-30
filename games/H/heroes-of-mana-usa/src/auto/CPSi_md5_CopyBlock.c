#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);

void CPSi_md5_CopyBlock(s32 dst, s32 src, s32 len) {
    MI_CpuCopy8(src, dst, len);
}
