/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK delete__MISSION_START(s32);                   /* extern */

void delete__MISSION_COMPLETE(M2C_UNK arg0) {
    delete__MISSION_START(arg0);
}
