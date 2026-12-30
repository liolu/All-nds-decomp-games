#include "game_state.h"
#include "m2c.h"
#include "ov121_state.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 valid;
} TpSample;

extern St_ov121_020f6d60 sWirelessWork;
extern void Wireless_UpdateFrame(void);
extern void TP_RequestSamplingAsync(void);
extern s32 TP_WaitCalibratedResult(TpSample *);
extern s32 Wireless_HitTestButtons(u16, u16, s32, s32, s32, s32);

s32 Wireless_WaitTouchReleaseOrAbort(s32 buttonId) {
    TpSample s;
    s32 t;
    while (1) {
        Wireless_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&s) != 0);
        if (s.touch == 1) {
            if (s.valid == 0) {
                t = Wireless_HitTestButtons(s.x, s.y, 0, 0x31, sWirelessWork.popupOpen, sWirelessWork.mode);
                if (t != buttonId) {
                    return 0;
                }
            }
        } else {
            return 1;
        }
        if (gBattle != 0 && gBattle->afterBattleCommand != 0) {
            return 0;
        }
    }
}
