/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 BengineAreaMapTrans(s32);

void PutAreaMapUP_LCD(s32 unused) {
    BengineAreaMapTrans(unused);
}
