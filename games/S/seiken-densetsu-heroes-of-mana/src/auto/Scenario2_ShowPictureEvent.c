#include "m2c.h"

s32 Routine_FadeOutAllByCount(s32);
s32 Routine_FadeInAllByCount(s32);
s32 WaitSyncCounter(s32);
s32 CancelPutShipInner();
s32 WaitShipInnerToBtlField();
s32 StartPictureEvent(s32);

void Scenario2_ShowPictureEvent(s32 pictureNo) {
    WaitSyncCounter(0x10);
    CancelPutShipInner();
    WaitShipInnerToBtlField();
    Routine_FadeOutAllByCount(0x20);
    StartPictureEvent(pictureNo);
    Routine_FadeInAllByCount(0x20);
    WaitSyncCounter(0x20);
}
