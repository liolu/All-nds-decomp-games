/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"
extern void deleteComObjByComno(u8 *, s32);
void DeleteMakingGage(void) {
    s32 i;
    s32 off;
    if (gShipScreen->gaugeShown != 0) {
        gShipScreen->gaugeShown = 0;
        deleteComObjByComno((u8 *) gShipScreen + 0x3C, 0xFF63);
        i   = 0;
        off = 0;
        do {
            i += 1;
            *(s32 *) ((u8 *) gShipScreen + off + 0x58) = 0;
            *(s32 *) ((u8 *) gShipScreen + off + 0x5C) = 0;
            off += 0x14;
        } while (i < 8);
    }
}
