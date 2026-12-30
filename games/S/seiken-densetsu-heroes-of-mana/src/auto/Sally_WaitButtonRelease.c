#include "m2c.h"
#include "ov112_state.h"

typedef struct TPData {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
void Sally_RunFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *);
u32 Sally_HitTestButtons(u16, u16, s32, s32, u32, u32);
extern SallyWork sSallyWork;

s32 Sally_WaitButtonRelease(u32 buttonId) {
    TPData tp;
    u32 hit;
    while (1) {
        Sally_RunFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch == 1) {
            if (tp.validity == 0) {
                hit = Sally_HitTestButtons(tp.x, tp.y, buttonId, 0x78, sSallyWork.screensSwapped, sSallyWork.mode);
                if (hit != buttonId) {
                    return 0;
                }
            }
        } else {
            return 1;
        }
    }
}
