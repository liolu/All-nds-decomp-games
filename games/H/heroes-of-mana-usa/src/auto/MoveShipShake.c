/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"
#include "ov109_state.h"

typedef struct AffineMatrix {
    s32 a[4];
} AffineMatrix;
void G2x_SetBGyAffine_(u32, void *, s32, s32, s32, s32);
void MTX_Identity22_(void *);
extern s8 gShipShakeTable[];

void MoveShipShake(void) {
    AffineMatrix matrix;

    if (gShipScreen->shakeFrames != 0) {
        gShipScreen->shakeFrames -= 1;
        *(volatile s32 *) REG_BG0OFS_ADDR = gShipShakeTable[gShipScreen->shakeFrames] & 0x1FF;
        MTX_Identity22_(&matrix);
        G2x_SetBGyAffine_(REG_BG2PA_ADDR, &matrix, gShipShakeTable[gShipScreen->shakeFrames], 0, 0, 0);
        G2x_SetBGyAffine_(REG_BG3PA_ADDR, &matrix, gShipShakeTable[gShipScreen->shakeFrames], 0, 0, 0);
    }
}
