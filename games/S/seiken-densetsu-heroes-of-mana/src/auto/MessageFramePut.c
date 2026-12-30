/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 MesFrameChrLoad(s32);
s32 putOneSomeFrame(void *, void *, s32, s32, s32);
extern MessageSystem *gMessage;

void MessageFramePut(void *frameNo, s32 screen, s32 unused) {
    MesFrameChrLoad(screen);
    putOneSomeFrame(frameNo, gMessage->windows[screen].screenVram, 0, screen, 0);
    gMessage->windows[screen].panes[0].mode   = 1;
    *(s32 *) gMessage->windows[screen].pad_48 = 1;
}
