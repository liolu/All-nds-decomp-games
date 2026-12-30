/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetDisPos(Unit *, s32 *, s32 *);
void OS_FreeToHeap(s32, s32, void *);
void *GetKisekiTable(s32, s32, s32, s32, s32, s32);
void PutKisekiRoadIn3D(void *, s32, s32, s32, s32);

void putKisekiToDistance(void) {
    s32 a;
    s32 b;
    Unit *e;
    if (gBattle->isMultiplayer && gBattle->isChild) {
        if (gBattle->routeUnit != -1 && gBattle->flagIcon != 0) {
            e = &gUnits[gBattle->routeUnit];
            if (!(e->action != 3 && e->action != 4)) {
                if (GetDisPos(e, &a, &b) == 1) {
                    if (e->cellX != gBattle->unk_788 || e->cellY != gBattle->unk_789 || a != gBattle->unk_78A ||
                        b != gBattle->unk_78B) {
                        if (gBattle->unk_784 != NULL) {
                            OS_FreeToHeap(0, -1, gBattle->unk_784);
                            gBattle->unk_784 = NULL;
                        }
                        gBattle->unk_784 = GetKisekiTable(e->collisionType, e->cellX, e->cellY, a, b, e->cellLevelMask);
                        gBattle->unk_788 = e->cellX;
                        gBattle->unk_789 = e->cellY;
                        gBattle->unk_78A = a;
                        gBattle->unk_78B = b;
                    }
                    if (gBattle->unk_784 != NULL) {
                        PutKisekiRoadIn3D(gBattle->unk_784, gBattle->pathNodeCount2, e->cellX, e->cellY, 0x3E0);
                    }
                }
            }
        }
    } else {
        if (gBattle->routeUnit != -1 && gBattle->flagIcon != 0) {
            e = &gUnits[gBattle->routeUnit];
            if (!(e->action != 3 && e->action != 4)) {
                PutKisekiRoadIn3D((void *) e->route, e->routeLength, e->prevCellX, e->prevCellY, 0x3E0);
            }
        }
    }
}
