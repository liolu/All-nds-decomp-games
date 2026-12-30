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
extern ButtonRect gOptionButtonTable[];
s32 Option_HitTestButtons(s32 x, s32 y, s32 first, s32 end, s32 screen, s32 mask) {
    ButtonRect *button;
    ButtonRect *attr;
    if (first < end) {
        button = &gOptionButtonTable[first];
        attr   = button;
        do {
            s32 left   = button->x;
            s32 right  = left + button->width;
            s32 top    = button->y;
            s32 bottom = top + button->height;
            if (attr->screen == screen && (attr->mask & mask) != 0 && x > left && x < right && y > top && y < bottom) {
                return gOptionButtonTable[first].id;
            }
            button++;
            attr++;
            first++;
        } while (first < end);
    }
    return -1;
}
