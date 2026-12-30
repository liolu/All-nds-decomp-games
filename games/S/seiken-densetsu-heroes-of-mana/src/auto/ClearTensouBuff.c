/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

extern M2C_UNK gTensouBuffers;

void ClearTensouBuff(void) {
    s32 i;

    i = 0;
    do {
        ((s32 *) &gTensouBuffers)[i] = 0;
        i += 1;
    } while (i < 5);
}
