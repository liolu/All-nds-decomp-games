/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 delete__MISSION_START(s32);

void delete__MISSION_WINLOSEDRAW(s32 unused) {
    delete__MISSION_START(unused);
}
