#include "hwregs.h"
#include "m2c.h"
#include "ov118_state.h"

typedef struct TPData {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

s32 TP_GetUserInfo(void *);
void TP_SetCalibrateParam(void *);
void Story_UpdateFrame(void);
void Sound_PlaySe(s32);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *);

s32 Story_WaitForInput(void) {
    s32 framesLeft;
    u8 calibrate[8];
    TPData tp;
    if (TP_GetUserInfo(calibrate) != 0) {
        TP_SetCalibrateParam(calibrate);
    }
    framesLeft = 0x12C;
    while (1) {
        Story_UpdateFrame();
        if (sStoryAnimState.phase == 2) {
            if (--framesLeft < 0) {
                return 0;
            }
            if (((u16) (((*(volatile u16 *) REG_KEYINPUT_ADDR | *(volatile u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF)) & 3) {
                Sound_PlaySe(0x66);
                return 0;
            }
        }
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch == 1 && tp.validity == 0) {
            if (sStoryAnimState.phase == 2) {
                Sound_PlaySe(0x66);
                return 0;
            }
        }
    }
}
