/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 deleteComObjOneByComno(s32);

void deleteComObjByComno(s32 comNo) {
    deleteComObjOneByComno(comNo);
}
