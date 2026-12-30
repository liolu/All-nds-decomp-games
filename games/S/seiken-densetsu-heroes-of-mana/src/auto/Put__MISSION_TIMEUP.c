/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 Put_MissionStartCompleteWinLose(s32);

void Put__MISSION_TIMEUP(void) {
    Put_MissionStartCompleteWinLose(8);
}
