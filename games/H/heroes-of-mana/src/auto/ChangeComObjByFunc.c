/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 ChangeComObjOneByFunc(s32);

void ChangeComObjByFunc(s32 iconList) {
    ChangeComObjOneByFunc(iconList);
}
