/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

s32 ReleaseUnitListGraDataOne(s32);

void ReleaseUnitListGraData(void) {
    s32 i;

    i = 0;
    do {
        ReleaseUnitListGraDataOne(i);
        i += 1;
    } while (i < 8);
}
