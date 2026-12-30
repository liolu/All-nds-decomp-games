/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 AengineScreenSetUp(s32);
s32 BengineScreenSetUp();
s32 BengineAreaMapTrans();

void ana_InitDisplay3D(s32 unused) {
    AengineScreenSetUp(unused);
    BengineScreenSetUp();
    BengineAreaMapTrans();
}
