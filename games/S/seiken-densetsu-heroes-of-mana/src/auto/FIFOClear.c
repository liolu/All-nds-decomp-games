/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void FIFOClear(void *fifo) {
    M2C_FIELD(fifo, s32 *, 4) = 0;
    M2C_FIELD(fifo, s32 *, 0) = M2C_FIELD(fifo, s32 *, 4);
    M2C_FIELD(fifo, s32 *, 8) = 0;
}
