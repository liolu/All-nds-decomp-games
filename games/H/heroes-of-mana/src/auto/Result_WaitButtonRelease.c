#include "m2c.h"
#include "ov116_state.h"
typedef struct TPData {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
extern ResultWork sResultWork;
void Result_UpdateFrame(void);
void TP_RequestSamplingAsync(void);
int TP_WaitCalibratedResult(TPData *);
int Result_HitTestButtons(int, int, int, int, int, int);
int Result_WaitButtonRelease(int buttonId) {
    TPData tp;
    for (;;) {
        Result_UpdateFrame();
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
            int hit = Result_HitTestButtons(tp.x, tp.y, 0, 16, sResultWork.screensSwapped, sResultWork.page);
            if (hit != buttonId) {
                return 0;
            }
        }
    }
    return 1;
}
