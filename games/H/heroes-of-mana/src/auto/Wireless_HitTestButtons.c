#include "m2c.h"

typedef struct {
    u16 left;
    u16 top;
    u8 width;
    u8 height;
    u16 buttonGroup;
    u32 modeMask;
    s32 buttonId;
} ButtonRect;
extern ButtonRect gWirelessButtonTable[];

s32 Wireless_HitTestButtons(s32 touchX, s32 touchY, s32 firstIndex, s32 endIndex, s32 group, s32 modeMask) {
    for (; firstIndex < endIndex; firstIndex++) {
        u16 left        = gWirelessButtonTable[firstIndex].left;
        u8 width        = gWirelessButtonTable[firstIndex].width;
        u16 buttonGroup = gWirelessButtonTable[firstIndex].buttonGroup;
        u8 height       = gWirelessButtonTable[firstIndex].height;
        s32 right       = left + width;
        u16 top         = gWirelessButtonTable[firstIndex].top;
        s32 bottom      = top + height;
        if (group == buttonGroup && (modeMask & gWirelessButtonTable[firstIndex].modeMask) && touchX > left &&
            touchX < right && touchY > top && touchY < bottom) {
            return gWirelessButtonTable[firstIndex].buttonId;
        }
    }
    return -1;
}
