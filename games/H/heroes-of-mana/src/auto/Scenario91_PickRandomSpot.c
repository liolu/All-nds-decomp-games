#include "m2c.h"

u32 CalRnd();
extern M2C_UNK gScenario91SpotOrderTable;

void Scenario91_PickRandomSpot(s32 *outX, s32 *outZ) {
    u8 order[3];
    s32 i;
    s32 other;
    s8 tmp;
    s8 swapped;

    order[0] = M2C_FIELD(&gScenario91SpotOrderTable, u8 *, 0);
    order[1] = M2C_FIELD(&gScenario91SpotOrderTable, u8 *, 1);
    order[2] = M2C_FIELD(&gScenario91SpotOrderTable, u8 *, 2);
    for (i = 0; i < 3; i++) {
        other        = (s32) CalRnd() % 3;
        tmp          = (s8) order[i];
        swapped      = *(s8 *) (order + other);
        order[i]     = (u8) swapped;
        order[other] = (u8) tmp;
    }
    switch ((s8) order[0]) {
        case 0:
            *outX = 0x20;
            *outZ = 9;
            break;
        case 1:
            *outX = 0x13;
            *outZ = 0x15;
            break;
        case 2:
            *outX = 0xE;
            *outZ = 0x1F;
            break;
        default:
            *outX = 0x20;
            *outZ = 9;
            break;
    }
}
