/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetHookObjNo(s32, s32);
void SetHookCondSt(Unit *);

s32 GetHookAooNo(Unit *unit, s32 filter, s32 sortMode, s32 rank) {
    u8 list[12];
    u32 dist[12];
    u8 order[12];
    s32 sorted;
    s32 count;
    s32 k;
    s32 i;
    s32 j;
    s32 shift;
    u8 *out;
    HookChoice *hooks;
    s32 dy;
    s32 dx;

    count = 0;
    if (unit->nation >= 4) {
        return -1;
    }
    if (unit->isShip != 0 && unit->anchorState == 2 && (u8) unit->hookNo >= 0x42) {
        unit->hookNo = GetHookObjNo(unit->hookX, unit->hookY);
        SetHookCondSt(unit);
    }
    hooks = gGameData->nations[unit->nation].hookOrder;
    out   = list;
    for (i = 0; i < 12; i++) {
        if (hooks[i].hookUnitNo == 0x7f) {
            continue;
        }
        if (filter == 0) {
            if (hooks[i].occupied == 0) {
                goto store;
            }
            continue;
        } else if (filter == 1) {
            if (hooks[i].occupied == 0) {
                continue;
            }
        }
    store:
        *out++ = hooks[i].hookUnitNo;
        count++;
    }
    if (rank != 0) {
        rank--;
    }
    if (rank >= count) {
        return -1;
    }
    if (sortMode != 2) {
        sorted = 0;
        for (i = 0; i < count; i++) {
            dist[i] = (gUnits[list[i]].cellX - unit->cellX < 0 ? -(gUnits[list[i]].cellX - unit->cellX)
                                                               : gUnits[list[i]].cellX - unit->cellX) +
                      (gUnits[list[i]].cellY - unit->cellY < 0 ? -(gUnits[list[i]].cellY - unit->cellY)
                                                               : gUnits[list[i]].cellY - unit->cellY);
        }
        if (sortMode == 0) {
            for (i = 0; i < count; i++, sorted++) {
                for (j = 0; j < sorted; j++) {
                    if (dist[i] < dist[order[j]]) {
                        break;
                    }
                }
                for (shift = sorted - 1; shift >= j; shift--) {
                    u8 *from = &order[shift];
                    from[1]  = from[0];
                }
                order[j] = i;
            }
        } else if (sortMode == 1) {
            for (i = 0; i < count; i++, sorted++) {
                for (j = 0; j < sorted; j++) {
                    if (dist[i] > dist[order[j]]) {
                        break;
                    }
                }
                for (shift = sorted - 1; shift >= j; shift--) {
                    order[shift + 1] = order[shift];
                }
                order[j] = i;
            }
        }
        return list[order[rank]];
    }
    return list[rank];
}
