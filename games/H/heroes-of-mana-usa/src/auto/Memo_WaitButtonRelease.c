#include "m2c.h"
#include "ov117_state.h"
typedef struct TPData {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
extern MemoWork sMemoWork;
void Memo_UpdateFrame(void);
void TP_RequestSamplingAsync(void);
int TP_WaitCalibratedResult(TPData *);
int Memo_HitTestButtons(int, int, int, int, int, int);
int Memo_WaitButtonRelease(int buttonId) {
    TPData tp;
    for (;;) {
        Memo_UpdateFrame();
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
            int hit = Memo_HitTestButtons(tp.x, tp.y, 0, 101, sMemoWork.screensSwapped, sMemoWork.mode);
            if (hit != buttonId) {
                return 0;
            }
        }
    }
    return 1;
}
