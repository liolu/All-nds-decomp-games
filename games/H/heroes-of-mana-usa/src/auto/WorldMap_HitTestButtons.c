/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u16 x;
    u16 y;
    u8 width;
    u8 height;
    u8 type;
    u8 id;
} ButtonRect;
extern ButtonRect gWorldMapButtonTable[];

s32 WorldMap_HitTestButtons(s32 touchX, s32 touchY, s32 i, s32 end, s32 type) {
    for (; i < end; i++) {
        s32 buttonType, x, y, right, bottom;
        buttonType = gWorldMapButtonTable[i].type;
        x          = gWorldMapButtonTable[i].x;
        right      = x + gWorldMapButtonTable[i].width;
        y          = gWorldMapButtonTable[i].y;
        bottom     = y + gWorldMapButtonTable[i].height;
        if (type == buttonType && touchX > x && touchX < right && touchY > y && touchY < bottom) {
            return gWorldMapButtonTable[i].id;
        }
    }
    return -1;
}
