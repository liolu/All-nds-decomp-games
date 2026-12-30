/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"

s32 DeleteNoAnimeObjOnlyOne();
s32 deleteComObjByComno(void *, s32);

s32 DeleteSecchiIconGaiaKazuKazu(void) {
    u32 result;

    result = gShipScreen->costShown;
    if (result != 0) {
        if (gShipScreen->costNumber != 0) {
            DeleteNoAnimeObjOnlyOne();
            gShipScreen->costNumber = 0;
        }
        deleteComObjByComno(((u8 *) gShipScreen) + 0x3C, 0xFF65);
        deleteComObjByComno(((u8 *) gShipScreen) + 0x3C, 0xFF67);
        result              = gShipScreen->bits_0 & ~0x80;
        gShipScreen->bits_0 = result;
    }
    return result;
}
