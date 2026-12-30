/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WH_StateInSetMPData(s32);

void WH_SendData(s32 data) {
    WH_StateInSetMPData(data);
}
