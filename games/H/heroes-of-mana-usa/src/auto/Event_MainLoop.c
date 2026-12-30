#include "m2c.h"
#include "ov119_state.h"

s32 TP_RequestSamplingAsync();
s32 TP_WaitCalibratedResult(s32 *);
s32 TP_GetUserInfo(s32 *);
s32 TP_SetCalibrateParam(s32 *);
s32 Event_UpdateFrame(u32);

s32 Event_MainLoop(void) {
    u8 calibrate[8];
    u8 touch[8];
    u32 isFinished;

    if (TP_GetUserInfo(calibrate) != 0) {
        TP_SetCalibrateParam(calibrate);
    }
    sEventWork.oamTileMain = 1;
    sEventWork.oamTileSub  = 1;
    isFinished             = sEventWork.unk_34_12;
    if (isFinished == 0) {
        do {
            Event_UpdateFrame(isFinished);
            do {
                TP_RequestSamplingAsync();
            } while (TP_WaitCalibratedResult(touch) != 0);
            isFinished = sEventWork.unk_34_12;
        } while (isFinished == 0);
    }
    return 0;
}
