/* compiler: 1.2/sp3 */
#include "m2c.h"

void NNSi_G2dTextCanvasDrawTextRect(s32, s32, s32, s32, s32, s32, s32, s32);

void DWCi_FNTlDraw(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    NNSi_G2dTextCanvasDrawTextRect(a0 + 0x20, a1, a2, a3, a4, a5, a6, a7);
}
