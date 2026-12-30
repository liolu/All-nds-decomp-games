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

extern Button gTitleButtonTable[];

s32 Title_HitTestButtons(s32 x, s32 y, s32 firstButton, s32 endButton, s32 screen, s32 mask) {
    s32 wantedScreen;
    s32 wantedMask;
    Button *button;
    s32 i;
    s32 f;
    s32 x0;
    s32 xe;
    s32 y0;
    s32 ye;

    wantedScreen = screen;
    wantedMask   = mask;
    i            = firstButton;
    if (i < endButton) {
        button = &gTitleButtonTable[i];
        do {
            f  = button->screen;
            x0 = button->x;
            xe = x0 + button->width;
            y0 = button->y;
            ye = y0 + button->height;
            if ((wantedScreen == f) && (wantedMask & button->mask) && (x > x0) && (x < xe) && (y > y0) && (y < ye)) {
                return gTitleButtonTable[i].id;
            }
            i += 1;
            button++;
        } while (i < endButton);
    }
    return -1;
}
