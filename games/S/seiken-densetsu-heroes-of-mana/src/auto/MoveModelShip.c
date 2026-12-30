/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;
extern u8 FX_SinCosTable_;

void MoveModelShip(void *obj) {
    u32 v;
    s32 idx;

    v                            = gDisplay->frameCount;
    v                            = (v << 22) >> 16;
    idx                          = (s32) v >> 4;
    *(s32 *) ((u8 *) obj + 0x20) = *(s16 *) (&FX_SinCosTable_ + idx * 4) * 5;
    v                            = gDisplay->frameCount;
    v                            = (v << 22) >> 16;
    idx                          = (s32) v >> 4;
    *(s32 *) ((u8 *) obj + 0x28) = *(s16 *) (&FX_SinCosTable_ + (idx * 2 + 1) * 2) * 5;
    v                            = gDisplay->frameCount;
    v                            = (v << 22) >> 16;
    *(s16 *) ((u8 *) obj + 0x2E) = (s16) (v + 0x4000);
}
