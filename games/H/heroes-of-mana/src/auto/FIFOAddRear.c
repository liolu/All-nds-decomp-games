#include "m2c.h"

void FIFOAddRear(void *fifo, void *item) {
    void *last;

    last = M2C_FIELD(fifo, void **, 4);
    if (last != NULL) {
        M2C_FIELD(last, void **, 0x20) = item;
    }
    M2C_FIELD(fifo, void **, 4)  = item;
    M2C_FIELD(item, s32 *, 0x20) = 0;
    if (M2C_FIELD(fifo, void **, 0) == NULL) {
        M2C_FIELD(fifo, void **, 0) = item;
    }
    M2C_FIELD(fifo, s32 *, 8) += 1;
}
