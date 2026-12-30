#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TouchSample;
extern WifiWork sWifiWork;
void Wifi_UpdateFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TouchSample *);
s32 Wifi_HitTestButtons(s32, s32, s32, s32, s32, s32);

s32 Wifi_WaitTouchRelease(s32 buttonId) {
    TouchSample sample;
    while (1) {
        Wifi_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&sample) != 0);
        if (sample.touch == 1) {
            if (sample.validity == 0) {
                s32 hit = Wifi_HitTestButtons(sample.x, sample.y, 0, 0x34, sWifiWork.popupOpen, sWifiWork.screenMode);
                if (hit != buttonId) {
                    return 0;
                }
            }
        } else {
            return 1;
        }
    }
}
