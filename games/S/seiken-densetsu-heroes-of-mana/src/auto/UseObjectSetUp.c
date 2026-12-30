/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 ObjInitializeByFirstPara(s32);
s32 SetETC_TexAndPal(s32);

void UseObjectSetUp(s32 unused) {
    ObjInitializeByFirstPara(unused);
    SetETC_TexAndPal(1);
}
