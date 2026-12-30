/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_MeasureChannel(s32, s32, s32, s32, s32);

void DWCi_MOV_WHi_MeasureChannel(s32 unused, s32 channel) {
    WM_MeasureChannel(unused, 3, 0x11, channel, 0x1E);
}
