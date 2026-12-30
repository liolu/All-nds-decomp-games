#include "m2c.h"
#include "ov114_state.h"
typedef struct TPData {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
void SaveSelect_RunFrame(void);
void TP_RequestSamplingAsync(void);
int TP_WaitCalibratedResult(TPData *);
int SaveSelect_HitTestButtons(int, int, int, int, int, int);
int SaveSelect_WaitButtonRelease(int buttonId) {
    TPData tp;
    for (;;) {
        SaveSelect_RunFrame();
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
            int hit = SaveSelect_HitTestButtons(tp.x, tp.y, 0, 15, sSaveSelectWork.screensSwapped, sSaveSelectWork.mode);
            if (hit != buttonId) {
                return 0;
            }
        }
    }
    return 1;
}
