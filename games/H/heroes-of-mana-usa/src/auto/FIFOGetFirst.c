/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *FIFOGetFirst(void *fifo) {
    void *first;

    first = M2C_FIELD(fifo, void **, 0);
    if (first != NULL) {
        M2C_FIELD(fifo, void **, 0) = (void *) M2C_FIELD(first, void **, 0x20);
        if (M2C_FIELD(fifo, void **, 0) == NULL) {
            M2C_FIELD(fifo, s32 *, 4) = 0;
        }
        M2C_FIELD(fifo, s32 *, 8) -= 1;
    }
    return first;
}
