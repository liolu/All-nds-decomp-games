/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 width;
    s16 height;
} MessageBounds;
extern MessageSystem *gMessage;
extern s32 MesWindowScrollIn(s32);
extern void MessageRectChange(MessageBounds *, s32);
extern void MesFrameChrLoad(s32);
extern void putOneSomeFrame(s32, s32, s32, s32, s32);

s32 SetNormalMessageFrame(s32 screen, s32 pane) {
    MessageBounds bounds;
    if (screen == 0) {
        *(volatile s32 *) REG_BG1OFS_ADDR = 0;
    } else {
        *(volatile s32 *) REG_DB_BG1OFS_ADDR = 0;
    }
    if (gMessage->windows[screen].unk_44_7 != 0) {
        return 1;
    }
    if (gMessage->windows[screen].panes[pane].mode != 0) {
        return MesWindowScrollIn(screen) != 0 ? 1 : 0;
    }
    bounds.x      = 0;
    bounds.y      = 0;
    bounds.width  = 0x20;
    bounds.height = 8;
    MessageRectChange(&bounds, screen);
    MesFrameChrLoad(screen);
    if (gMessage->windows[screen].faceSide == 0) {
        putOneSomeFrame(0, (s32) gMessage->windows[screen].tilemap, 0, screen, 1);
    } else {
        putOneSomeFrame(2, (s32) gMessage->windows[screen].tilemap, 0, screen, 1);
    }
    gMessage->windows[screen].panes[pane].mode = 1;
    *(s16 *) gMessage->windows[screen].pad_C0  = 10;
    return 0;
}
