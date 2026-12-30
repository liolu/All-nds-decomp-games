/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_MeasureChannel(s32, s32, s32, s32, s32);

void WHi_MeasureChannel(void *callbackFunc, void *channel) {

    WM_MeasureChannel(callbackFunc, 3, 0x11, channel, 0x1E);
}
