/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetCreateUnitSpeed(void *nationPtr, void *category) {
    s32 time;
    u32 unitCategory;
    Nation *nation;

    nation       = nationPtr;
    unitCategory = category;
    time         = 3;
    switch (unitCategory) {
        default:
            break;
        case 6:
        case 7:
            if (nation->skillFlags & 4) {
                time = 1;
            }
            break;
        case 1:
            if (nation->skillFlags & 0x20) {
                time = 1;
            }
            break;
        case 2:
            if (nation->skillFlags & 0x10) {
                time = 1;
            }
            break;
        case 3:
            if (nation->skillFlags & 0x100) {
                time = 1;
            }
            break;
        case 4:
            if (nation->skillFlags & 0x200) {
                time = 1;
            }
            break;
    }
    return time;
}
