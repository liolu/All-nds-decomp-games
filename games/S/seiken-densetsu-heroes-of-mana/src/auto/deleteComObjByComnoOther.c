/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 deleteComObjOneByComnoOther(s32);

void deleteComObjByComnoOther(s32 comNo) {
    deleteComObjOneByComnoOther(comNo);
}
