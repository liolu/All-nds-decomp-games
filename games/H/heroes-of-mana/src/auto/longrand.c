/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 nextlongrand(s32);
extern s32 sGsRandSeed;

void longrand(void) {
    sGsRandSeed = nextlongrand(sGsRandSeed);
}
