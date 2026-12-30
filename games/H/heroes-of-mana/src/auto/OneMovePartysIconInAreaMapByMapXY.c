/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
} ScreenPos;

void ChangeXYtoAreaMapScreenXY2(s32 *, s32 *);
void SetAreaMapMaskDot(s32, s32, u32);
void SetAreaMapMaskForEnemy(s8, s8, u32);

void OneMovePartysIconInAreaMapByMapXY(Unit *unit) {
    s32 x;
    s32 y;

    if (unit->active != 0) {
        x = unit->posX;
        y = unit->posZ;
        ChangeXYtoAreaMapScreenXY2(&x, &y);
        if (unit->areaMapIcon != 0) {
            ((ScreenPos *) unit->areaMapIcon)->x = x;
            ((ScreenPos *) unit->areaMapIcon)->y = y;
        }
        if (unit->nation < 4) {
            u32 isEnemy = unit->isEnemy;
            if ((isEnemy != 0 && gBattle->isChild != 0) || (isEnemy == 0 && gBattle->isChild == 0)) {
                if (gBattle->flags & 2) {
                    SetAreaMapMaskDot(x, y, unit->reach);
                }
            } else {
                SetAreaMapMaskForEnemy(unit->cellX, unit->cellY, unit->reach);
            }
        }
    }
}
