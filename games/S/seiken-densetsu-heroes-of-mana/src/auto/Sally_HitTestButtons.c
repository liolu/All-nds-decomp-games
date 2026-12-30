#include "m2c.h"
typedef struct {
    u16 x;
    u16 y;
    u8 width;
    u8 height;
    u8 screen : 1;
    u8 group : 7;
    u8 id;
} ButtonRect;
extern ButtonRect gSallyButtonTable[];
extern u8 sSallyList[];
s32 Sally_HitTestButtons(s32 x, s32 y, s32 i, s32 end, u32 screen, u32 groupMask) {
    if (groupMask == 0x10 && sSallyList[0xd52] == 0) {
        groupMask = 0x20;
    }
    if (i < end) {
        ButtonRect *button = &gSallyButtonTable[i];
        do {
            s32 left   = gSallyButtonTable[i].x;
            s32 right  = left + gSallyButtonTable[i].width;
            s32 top    = gSallyButtonTable[i].y;
            s32 bottom = top + gSallyButtonTable[i].height;
            if (screen == button->screen && (groupMask & button->group) != 0 && x > left && x < right && y > top &&
                y < bottom) {
                return gSallyButtonTable[i].id;
            }
            i++;
            button++;
        } while (i < end);
    }
    return -1;
}
