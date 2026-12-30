/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK deleteComObjOneByComno(s32);                   /* extern */

void deleteComObjByComno(s32 arg0) {
    deleteComObjOneByComno(arg0);
}
