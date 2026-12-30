#include "m2c.h"

/* touch button area */
typedef struct Button {
    u16 x;
    u16 y;
    u8 width;
    u8 height;
    u16 screen;
    u16 mask;
    u16 id;
} Button;

extern Button gFreeBattleButtonTable[];

s32 FreeBattle_HitTestButtons(s32 touchX, s32 touchY, s32 firstIndex, s32 endIndex, s32 group, s32 modeMask) {
    s32 wantedScreen;
    s32 wantedMask;
    Button *button;
    s32 i;
    s32 f;
    s32 x0;
    s32 xe;
    s32 y0;
    s32 ye;

    wantedScreen = group;
    wantedMask   = modeMask;
    i            = firstIndex;
    if (i < endIndex) {
        button = &gFreeBattleButtonTable[i];
        do {
            f  = button->screen;
            x0 = button->x;
            xe = x0 + button->width;
            y0 = button->y;
            ye = y0 + button->height;
            if ((wantedScreen == f) && (wantedMask & button->mask) && (touchX > x0) && (touchX < xe) && (touchY > y0) &&
                (touchY < ye)) {
                return gFreeBattleButtonTable[i].id;
            }
            i += 1;
            button++;
        } while (i < endIndex);
    }
    return -1;
}
