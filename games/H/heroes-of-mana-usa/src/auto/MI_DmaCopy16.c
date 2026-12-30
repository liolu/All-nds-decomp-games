#include "m2c.h"

s32 MIi_CheckDma0SourceAddress(s32, s32, s32, s32);
void MIi_DmaSetParams_wait(s32 arg0, s32 arg1, s32 arg2, u32 arg3);

void MI_DmaCopy16(s32 param_1, s32 param_2, s32 param_3, u32 param_4) {
    volatile u32 *ctrl;

    if (param_4 == 0) {
        return;
    }
    MIi_CheckDma0SourceAddress(param_1, param_2, param_4, 0);
    ctrl = (volatile u32 *) (0x040000B0 + (((param_1 * 3) + 2) * 4));
    while (*ctrl & 0x80000000) {
    }
    MIi_DmaSetParams_wait(param_1, param_2, param_3, (param_4 >> 1) | 0x80000000);
    while (*ctrl & 0x80000000) {
    }
}
