#include "m2c.h"
#include "ov111_state.h"

extern void WorldMap_FrameStep(void);
extern void TP_RequestSamplingAsync(void);
extern s32 TP_WaitCalibratedResult(void *);
extern void *WorldMap_HitTestButtons(u16, u16, s32, s32, u32);

extern WorldMapWork sWorldMapWork;

typedef struct {
    u16 x;
    u16 y;
    u16 touched;
    u16 validity;
} TouchSample;

s32 WorldMap_WaitButtonRelease(void *buttonId) {
    TouchSample touch;

    for (;;) {
        WorldMap_FrameStep();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&touch) != 0);
        if (touch.touched == 1) {
            if (touch.validity == 0 &&
                WorldMap_HitTestButtons(touch.x, touch.y, 0, 0x10, sWorldMapWork.popupOpen) != buttonId) {
                return 0;
            }
        } else {
            return 1;
        }
    }
}
