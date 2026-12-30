#include "m2c.h"

s32 MI_CpuFill8(s32, s32, s32);

void CTRDGi_InitTaskInfo(s32 taskInfo) {
    MI_CpuFill8(taskInfo, 0, 0x24);
}
