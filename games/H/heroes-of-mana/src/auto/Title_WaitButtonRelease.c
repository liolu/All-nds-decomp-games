#include "m2c.h"
#include "ov113_state.h"

typedef struct TPData {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
void Title_RunFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *);
u32 Title_HitTestButtons(u16, u16, s32, s32, u32, u32);

s32 Title_WaitButtonRelease(u32 buttonId) {
    TPData tp;
    u32 hit;
    while (1) {
        Title_RunFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch == 1) {
            if (tp.validity == 0) {
                hit = Title_HitTestButtons(tp.x, tp.y, 0, 8, sTitleWork.screensSwapped, sTitleWork.menuMode);
                if (hit != buttonId) {
                    return 0;
                }
            }
        } else {
            return 1;
        }
    }
}
