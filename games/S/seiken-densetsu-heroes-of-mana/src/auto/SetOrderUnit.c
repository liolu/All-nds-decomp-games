/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 MIi_CpuCopy16(s32, s32, s32);

void SetOrderUnit(void *unit) {

    MIi_CpuCopy16(unit + 0xCC, unit + 0xD0, 4);
}
