/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

void CopyVecFx16(void *src, void *dst) {
    s16 *srcVec = src;
    s16 *dstVec = dst;

    dstVec[0] = srcVec[0];
    dstVec[1] = srcVec[1];
    dstVec[2] = srcVec[2];
}
