#include "m2c.h"
void DWCi_GsFree(void *p);
void ArrayFree(void *p);
void gti2ConnectionCleanup(u8 *self) {
    if (*(void **) (self + 0x38) != 0) {
        DWCi_GsFree(*(void **) (self + 0x38));
    }
    if (*(void **) (self + 0x44) != 0) {
        DWCi_GsFree(*(void **) (self + 0x44));
    }
    if (*(void **) (self + 0x50) != 0) {
        DWCi_GsFree(*(void **) (self + 0x50));
    }
    if (*(void **) (self + 0x5c) != 0) {
        ArrayFree(*(void **) (self + 0x5c));
    }
    if (*(void **) (self + 0x60) != 0) {
        ArrayFree(*(void **) (self + 0x60));
    }
    if (*(void **) (self + 0x98) != 0) {
        ArrayFree(*(void **) (self + 0x98));
    }
    if (*(void **) (self + 0x9c) != 0) {
        ArrayFree(*(void **) (self + 0x9c));
    }
    DWCi_GsFree(self);
}
