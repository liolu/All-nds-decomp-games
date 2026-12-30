/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 ChangeComObjOneByFuncAndNo(s32);

void ChangeComObjByFuncAndNo(s32 iconList) {
    ChangeComObjOneByFuncAndNo(iconList);
}
