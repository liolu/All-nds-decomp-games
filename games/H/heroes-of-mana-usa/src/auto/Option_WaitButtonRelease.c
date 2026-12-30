#include "m2c.h"
#include "ov115_state.h"
typedef struct TPData {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
extern OptionWork sOptionWork;
void Option_RunFrame(void);
void TP_RequestSamplingAsync(void);
int TP_WaitCalibratedResult(TPData *);
int Option_HitTestButtons(int, int, int, int, int, int);
int Option_WaitButtonRelease(int buttonId) {
    TPData tp;
    for (;;) {
        Option_RunFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch != 1) {
            break;
        }
        if (tp.validity != 0) {
            continue;
        }
        {
            int hit = Option_HitTestButtons(tp.x, tp.y, 0, 0x34, sOptionWork.popupOpen, sOptionWork.mode);
            if (hit != buttonId) {
                return 0;
            }
        }
    }
    return 1;
}
