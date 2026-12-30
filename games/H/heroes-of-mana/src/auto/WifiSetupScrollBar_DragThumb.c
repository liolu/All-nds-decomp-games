/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

typedef struct Pt {
    u16 x;
    u16 y;
} Pt;
void WifiSetupScrollBar_SetThumbPos(s32);
void WifiSetupScrollBar_UpdateDragSound(s32);
void WifiSetupSound_Stop(void);
void DWCi_TPlGet(Pt *);
s32 DWCi_TPlCheck(void *);
extern u8 sScrollBarLengthTable[];
extern u8 kFullScreenRect[];

void WifiSetupScrollBar_DragThumb(void) {
    Pt sp;
    s32 r4;
    if (DWCi_TPlCheck(kFullScreenRect) != 0) {
        DWCi_TPlGet(&sp);
        if (sp.x >= sScrollBar->x - 0x1E) {
            r4 = sScrollBar->dragStartPos + (sp.y - sScrollBar->dragStartY);
            if (r4 < 0) {
                r4 = 0;
            } else {
                s32 t = sScrollBar->max - sScrollBarLengthTable[sScrollBar->type];
                if (r4 >= t) {
                    r4 = t;
                }
            }
            WifiSetupScrollBar_UpdateDragSound(r4);
            WifiSetupScrollBar_SetThumbPos(r4);
            sScrollBar->event = 2;
            return;
        }
    }
    WifiSetupSound_Stop();
    sScrollBar->state = 0;
    sScrollBar->event = 3;
}
