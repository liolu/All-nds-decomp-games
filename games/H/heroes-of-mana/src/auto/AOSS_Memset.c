/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 MI_CpuFill8(s32, u8);

void AOSS_Memset(s32 dst, s8 value) {
    MI_CpuFill8(dst, value);
}
