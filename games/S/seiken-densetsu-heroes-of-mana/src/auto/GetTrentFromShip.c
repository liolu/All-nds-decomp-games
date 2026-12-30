/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 GetResourceNoFromShip(s32, s32, s32);

void GetTrentFromShip(s32 kuniNo) {
    GetResourceNoFromShip(kuniNo, 6, -1);
}
