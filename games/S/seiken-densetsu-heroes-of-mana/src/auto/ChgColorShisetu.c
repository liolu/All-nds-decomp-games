/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"
typedef struct FacilityView {
    u8 unk_0[0x21c];
    u32 unk_21C_0 : 4;
    u32 position : 4;
    u32 unk_21C_8 : 24;
    u16 progress;
    u16 duration;
} FacilityView;
extern void chgPalData(void *, void *, u16, u16);
extern void *OS_AllocFromHeap(u32, s32, s32);
void *ChgColorShisetu(s32 idx) {
    u8 *nation = ((u8 *) gGameData->nations) + gShipScreen->nation * 0x2d0;
    FacilityView *facility;
    void *palette;
    if (idx >= 8) {
        idx = 8;
    }
    palette  = OS_AllocFromHeap(0, -1, 0x20);
    facility = (FacilityView *) (nation + idx * 8);
    chgPalData(*(void **) ((u8 *) gShipScreen + facility->position * 0x14 + 0x50), palette, facility->progress,
               facility->duration);
    return palette;
}
