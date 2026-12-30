#include "m2c.h"

M2C_UNK CameraMoveAndWait(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void Scenario2_FocusCameraOnUnit11(void) {
    CameraMoveAndWait(0x50, 1, 0xB, 0, -1, 0x1C2, -1);
}
