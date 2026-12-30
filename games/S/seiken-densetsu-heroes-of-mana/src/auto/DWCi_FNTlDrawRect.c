/* compiler: 1.2/sp3 */
#include "m2c.h"

void NNSi_G2dTextCanvasDrawText(s32, s32, s32, s32, s32, s32);

void DWCi_FNTlDrawRect(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    NNSi_G2dTextCanvasDrawText(arg0 + 0x20, arg1, arg2, arg3, arg4, arg5);
}
