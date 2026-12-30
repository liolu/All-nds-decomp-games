/* compiler: 2.0/sp1p5 -O2,p -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;
extern MessageSystem *gMessage;
extern void DeleteMessageNextIcon(void);
extern NextIcon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);

void PutMessageNextIcon(s32 idx) {
    u16 pal;
    u32 side;

    pal  = gDisplay->unk_368[idx].pal;
    side = gMessage->windows[idx].paneNo;
    if (gBattle == NULL) {
        return;
    }
    DeleteMessageNextIcon();
    if (gMessage->windows[idx].panes[side].mode == 0) {
        return;
    }
    gMessage->nextIcon = SetStatusIcon(
        0xFFFF, 0x24, (gMessage->windows[idx].panes[side].x + (gMessage->windows[idx].panes[side].width - 2)) << 3,
        (gMessage->windows[idx].panes[side].y + gMessage->windows[idx].panes[side].height) << 3, pal, 0, 0, gBattle->icons_arr,
        gBattle->iconObjData0, idx);
    gMessage->nextIcon->unk_3E |= 0x80;
    gMessage->nextIcon->owner = &gMessage->nextIcon;
}
