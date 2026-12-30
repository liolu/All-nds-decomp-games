/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TableNew2(s32, s32, s32, s32, s32, s32);

void TableNew(s32 elemSize, s32 nBuckets, s32 hashFn, s32 compareFn, s32 freeFn) {
    TableNew2(elemSize, nBuckets, 4, hashFn, compareFn, freeFn);
}
