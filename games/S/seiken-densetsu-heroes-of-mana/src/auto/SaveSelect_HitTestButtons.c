/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"
typedef struct ButtonRect {
    u16 x;
    u16 y;
    u16 width;
    u16 height;
    u32 screen : 1;
    u32 mask : 16;
    u32 id : 15;
} ButtonRect;
extern ButtonRect gSaveSelectButtonTable[];
s32 SaveSelect_HitTestButtons(s32 x, s32 y, s32 first, s32 end, u32 screen, u32 mask) {
    if (first < end) {
        ButtonRect *button = &gSaveSelectButtonTable[first];
        ButtonRect *attr   = button;
        u32 wantScreen     = screen;
        u32 wantMask       = mask;
        do {
            s32 left   = button->x;
            s32 right  = left + button->width;
            s32 top    = button->y;
            s32 bottom = top + button->height;
            if (wantScreen == attr->screen && (wantMask & attr->mask) != 0 && x > left && x < right && y > top && y < bottom) {
                return gSaveSelectButtonTable[first].id;
            }
            first++;
            button++;
            attr++;
        } while (first < end);
    }
    return -1;
}
