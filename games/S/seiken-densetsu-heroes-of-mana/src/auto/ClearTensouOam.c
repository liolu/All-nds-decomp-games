/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 gPutObjLists[];
void ClearTensouOam(s32 idx) {
    *(u16 *) (gPutObjLists + idx * 0xF08) = 0;
}
