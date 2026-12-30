#include "m2c.h"

s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 GetUnitStatus();

void Scenario27_CameraOnUnitOrUnit11(s32 charNo, s32 duration) {
    s32 targetCharNo;

    targetCharNo = charNo;
    if (GetUnitStatus() == 0) {
        targetCharNo = 0xB;
    }
    CameraMoveAndWait(duration, 1, targetCharNo, 0, -1, -1, -1);
}
