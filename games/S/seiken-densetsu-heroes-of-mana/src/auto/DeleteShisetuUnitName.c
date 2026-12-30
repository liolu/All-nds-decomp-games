/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 DeleteNameByNoAnimeObj(s32, s32);
s32 deleteComObjByComno(u32 *, s32);
extern u32 *gShipScreen;

s32 DeleteShisetuUnitName(void) {
    u32 result;

    result = GET_BITS(*gShipScreen, 6, 1);
    if (result != 0) {
        DeleteNameByNoAnimeObj(0, 0);
        deleteComObjByComno(gShipScreen + 15, 0xFF66);
        result       = *gShipScreen & ~0x40;
        *gShipScreen = result;
    }
    return result;
}
