/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;

s32 ScrollCheckScreenEdge(void) {
    s32 nearEdge;
    u16 touchX;
    u16 touchY;

    touchX = gDisplay->touchX_u16;
    if (((u32) touchX < 0x14U) || ((u32) touchX > 0xECU) || (touchY = gDisplay->touchY_u16, ((u32) touchY < 0x14U)) ||
        ((u32) touchY > 0xACU)) {
        gDisplay->keysHeld = 0U;
        if ((u32) gDisplay->touchX_u16 < 0x14U) {
            gDisplay->keysHeld = (u16) (gDisplay->keysHeld | 0x20);
        }
        if ((u32) gDisplay->touchX_u16 > 0xECU) {
            gDisplay->keysHeld = (u16) (gDisplay->keysHeld | 0x10);
        }
        if ((u32) gDisplay->touchY_u16 < 0x14U) {
            gDisplay->keysHeld = (u16) (gDisplay->keysHeld | 0x40);
        }
        if ((u32) gDisplay->touchY_u16 > 0xACU) {
            gDisplay->keysHeld = (u16) (gDisplay->keysHeld | 0x80);
        }
        nearEdge = 1;
    } else {
        nearEdge = 0;
    }
    return nearEdge;
}
