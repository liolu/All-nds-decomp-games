/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

extern MessageSystem *gMessage;
void MesFrameChrLoad(s32);
void putOneSomeFrame(void *, void *, s32, s32, s32);

void MessageFramePutWriteSub(void *self, s32 idx) {
    s32 z;
    MesFrameChrLoad(idx);
    z = 0;
    putOneSomeFrame(self, gMessage->windows[idx].tilemap, z, idx, z);
    gMessage->windows[idx].panes[0].mode   = 1;
    *(s32 *) gMessage->windows[idx].pad_48 = 1;
    gMessage->windows[idx].tilemapDirty    = 1;
    gMessage->scrollPos                    = -0x40;
    if (idx == 0) {
        *(volatile u32 *) REG_BG1OFS_ADDR = gMessage->scrollPos & 0x1FF;
    } else {
        *(volatile u32 *) REG_DB_BG1OFS_ADDR = gMessage->scrollPos & 0x1FF;
    }
    gMessage->scrollRemaining = -gMessage->scrollPos;
    gMessage->scrollStep      = 0;
    *(u16 *) &gMessage->textFlags &= ~0x40;
}
