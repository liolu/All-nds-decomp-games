/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetCompasIconAtai(void) {
    s32 iconNo;
    s32 yaw;

    yaw = gBattle->cameraYaw;
    if ((yaw >= 0x2A3) && (yaw <= 0x339)) {
        iconNo = 6;
    } else if ((yaw >= 0x339) && (yaw <= 0x3CF)) {
        iconNo = 5;
    } else if ((yaw >= 0x3CF) && (yaw <= 0x465)) {
        iconNo = 4;
    } else if ((yaw >= 0x465) || (yaw <= 0x4B)) {
        iconNo = 3;
    } else if ((yaw >= 0x4B) && (yaw <= 0xE1)) {
        iconNo = 2;
    } else if ((yaw >= 0xE1) && (yaw <= 0x177)) {
        iconNo = 1;
    } else if ((yaw >= 0x177) && (yaw <= 0x20D)) {
        iconNo = 0;
    } else {
        iconNo = 7;
    }
    return iconNo;
}
