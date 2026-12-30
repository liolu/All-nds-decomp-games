#include "m2c.h"
#include "ov121_state.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TouchSample;
extern St_ov121_020f6d60 sWirelessWork;
void Wireless_UpdateFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TouchSample *);
s32 Wireless_HitTestButtons(s32, s32, s32, s32, s32, s32);

s32 Wireless_WaitTouchRelease(s32 buttonId) {
    TouchSample sample;
    while (1) {
        Wireless_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&sample) != 0);
        if (sample.touch == 1) {
            if (sample.validity == 0) {
                s32 hit = Wireless_HitTestButtons(sample.x, sample.y, 0, 0x31, sWirelessWork.popupOpen, sWirelessWork.mode);
                if (hit != buttonId) {
                    return 0;
                }
            }
        } else {
            return 1;
        }
    }
}
