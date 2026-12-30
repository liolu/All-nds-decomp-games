/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
u16 FX_Atan2Idx(s32, s32);
s32 GetObj2ObjDire(Unit *unit, Unit *target) {
    if (target->active == 0) {
        return -1;
    }
    if (target->status == 0) {
        return -1;
    }
    if (target->status->dead != 0) {
        return -1;
    }
    return (u16) (FX_Atan2Idx(-(target->posX - unit->posX) >> 12, (target->posZ - unit->posZ) >> 12) + 0x1000) >> 13;
}
