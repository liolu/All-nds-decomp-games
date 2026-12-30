/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 SetGetObjTrsDataOne(s32);
s32 ObjOneParaSet(s32);

void ObjOneParaSet1(s32 unused) {
    ObjOneParaSet(unused);
    SetGetObjTrsDataOne(3);
}
