/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;
s32 GetTouchPanelStatus(void);
s32 getComIcon(void *, s32, s32);
void DrawLine(void *, s32, s32, s32, s32);
void PaintScreenOutRect(void);

s32 SelectUnitByDrawRect(void) {
    switch (GetTouchPanelStatus()) {
        case 3:
            if (getComIcon(((void *) gBattle->icons), (s16) gDisplay->touchX_u16, (s16) gDisplay->touchY_u16) == 0xffb4) {
                return 1;
            }
            gBattle->rectState  = 1;
            gBattle->rectEndX   = gDisplay->touchX_u16;
            gBattle->rectStartX = gBattle->rectEndX;
            gBattle->rectEndY   = gDisplay->touchY_u16;
            gBattle->rectStartY = gBattle->rectEndY;
            return 0;
        case 1:
            DrawLine(gBattle->rectCanvas, gBattle->rectEndX, gBattle->rectEndY, (s16) gDisplay->touchX_u16,
                     (s16) gDisplay->touchY_u16);
            gBattle->rectEndX = gDisplay->touchX_u16;
            gBattle->rectEndY = gDisplay->touchY_u16;
            return 0;
        case 0:
        case 2:
        default:
            if (gBattle->rectState == 1) {
                DrawLine(gBattle->rectCanvas, gBattle->rectEndX, gBattle->rectEndY, gBattle->rectStartX, gBattle->rectStartY);
                PaintScreenOutRect();
                gBattle->rectState = 2;
            }
            return 0;
    }
}
