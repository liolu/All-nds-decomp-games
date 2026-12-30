/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void *GetShipAooSt(s32);
s32 GetHookObjNo(u32, u32);

s32 ShipIsAtHookByKuni(s32 kuniNo) {
    s32 hookNo;
    u16 shipBits;
    void *ship;

    ship = GetShipAooSt(kuniNo);
    if (ship == NULL) {
        hookNo = -1;
    } else {
        shipBits = M2C_FIELD(ship, u16 *, 0xA8);
        if (GET_BITS(shipBits, 14, 2) != 2) {
            hookNo = -1;
        } else {
            hookNo = GetHookObjNo(GET_BITS(shipBits, 0, 7), GET_BITS(shipBits, 7, 7));
        }
    }
    return hookNo;
}
