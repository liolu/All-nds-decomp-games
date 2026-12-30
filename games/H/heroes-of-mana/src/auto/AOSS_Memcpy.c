/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);

void AOSS_Memcpy(s32 dst, s32 src, s32 len) {
    MI_CpuCopy8(src, dst, len);
}
