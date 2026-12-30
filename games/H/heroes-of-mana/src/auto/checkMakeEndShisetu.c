/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 GetConditionShisetu(s32);

s32 checkMakeEndShisetu(s32 shisetuNo) {
    s32 isDone;

    if (GetConditionShisetu(shisetuNo) == 2) {
        isDone = 1;
    } else {
        isDone = 0;
    }
    return isDone;
}
