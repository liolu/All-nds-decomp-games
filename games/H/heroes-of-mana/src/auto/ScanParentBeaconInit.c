/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

extern M2C_UNK gParentList;

void ScanParentBeaconInit(void) {
    u8 *parent;
    s32 i;

    parent = (u8 *) (&gParentList);
    i      = 0;
    do {
        i += 1;
        M2C_FIELD(parent, s32 *, 0x50) &= ~1;
        parent += 0xC0;
    } while (i < 0x14);
}
