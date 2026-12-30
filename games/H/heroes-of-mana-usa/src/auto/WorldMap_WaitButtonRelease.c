#include "m2c.h"

extern void WorldMap_FrameStep(void);
extern void TP_RequestSamplingAsync(void);
extern s32 TP_WaitCalibratedResult(void *);
extern void *WorldMap_HitTestTouchZones(u16, u16, s32, s32, u32);

typedef struct {
    u8 pad[0x410];
    u32 lo : 8;
    u32 b : 1;
    u32 hi : 23;
} G;
extern G data_ov111_020ec654;

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 valid;
} TP;

s32 WorldMap_WaitButtonRelease(void *arg0) {
    TP tp;

loop:
    WorldMap_FrameStep();
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(&tp) != 0);
    if (tp.touch == 1) {
        if (tp.valid == 0 && WorldMap_HitTestTouchZones(tp.x, tp.y, 0, 0x10, data_ov111_020ec654.b) != arg0) {
            return 0;
        }
        goto loop;
    }
    return 1;
}
