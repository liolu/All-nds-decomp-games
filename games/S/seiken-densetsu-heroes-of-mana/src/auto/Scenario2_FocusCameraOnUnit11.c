#include "m2c.h"

s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);

void Scenario2_FocusCameraOnUnit11(void) {
    CameraMoveAndWait(0x50, 1, 0xB, 0, -1, 0x1C2, -1);
}
