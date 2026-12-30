/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK Put_MissionStartCompleteWinLose(M2C_UNK);               /* extern */

void Put__MISSION_COMPLETE(void) {
    Put_MissionStartCompleteWinLose(2);
}
