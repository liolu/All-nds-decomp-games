#include "m2c.h"

s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 GetUnitStatus(s32);

void Scenario84_FocusFallenUnit(s32 side) {
    s32 i;
    s32 fallenId;
    s32 unitId;

    fallenId = 0;
    i        = 0;
    do {
        if (side == 0) {
            unitId = i + 0xF24;
        } else {
            unitId = i + 0xF10;
        }
        if (GetUnitStatus(unitId) == 1) {
            fallenId = unitId;
        }
        i += 1;
    } while (i < 0x14);
    CameraMoveAndWait(0x40, 1, fallenId, 0, -1, -1, -1);
}
