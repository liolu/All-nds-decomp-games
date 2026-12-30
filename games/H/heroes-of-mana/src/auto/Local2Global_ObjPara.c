/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void Local2Global_ObjPara(void) {
    Unit *unit;
    UnitStatus *entry;
    UnitStatus *status;
    s32 i;
    s32 n;
    u32 bits;

    unit  = gUnits;
    i     = 0;
    entry = gGameData->units;
    do {
        i += 1;
        entry->unitObjNo = -1;
        entry++;
    } while (i < 0x58);
    n = 0;
    do {
        status = (UnitStatus *) unit->active;
        if (status != 0 && (status = unit->status, status != 0)) {
            status->unk_18         = unit->destX;
            status->unk_19         = unit->destY;
            status->x              = unit->cellX;
            status->y              = unit->cellY;
            status->considerType   = unit->considerType_u8;
            status->considerTarget = unit->considerTarget;
            status->considerX      = unit->considerX_s8;
            status->considerY      = unit->considerY;
            if (unit->anchorState == 2) {
                status->considerType = 5;
                status->considerX    = unit->hookX;
                status->considerY    = unit->hookY;
            }
            status->orderType       = unit->orderType;
            status->orderTarget     = unit->orderTarget;
            status->orderX          = unit->orderX;
            status->orderY          = unit->orderY;
            status->levelMaskOrWait = unit->levelMask;
            bits                    = unit->bits_0;
            if ((GET_BITS(bits, 14, 8) == 1) || (((u32) (bits * 4) >> 0x1F) != 0)) {
                status->dir = (u8) unit->targetDir;
            } else {
                status->dir = GET_BITS(bits, 8, 3);
            }
            status->unitObjNo = n;
        }
        n += 1;
        unit++;
    } while (n < 0x42);
}
