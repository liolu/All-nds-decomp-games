/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void PutOneAreaIcon(Unit *);
void ChangeXYtoAreaMapScreenXY2(s32 *, s32 *);
void SetAreaMapMaskDot(s32, s32, u32);
void SetAreaMapMaskForEnemy(s8, s8, u32);
void deleteHataIcon(void);

void SetPartysIconInAreaMap(void) {
    s32 i;
    Unit *ic = gUnits;
    s32 x;
    s32 y;

    for (i = 0; i < 0x42; i++, ic++) {
        if (ic->active != 0) {
            PutOneAreaIcon(ic);
            if (((ic->bits_8 << 5) >> 28) < 4) {
                u32 a = ic->isEnemy;
                if ((a != 0 && gBattle->isChild != 0) || (a == 0 && gBattle->isChild == 0)) {
                    x = ic->posX;
                    y = ic->posZ;
                    ChangeXYtoAreaMapScreenXY2(&x, &y);
                    SetAreaMapMaskDot(x, y, ic->reach);
                } else {
                    SetAreaMapMaskForEnemy(ic->cellX, ic->cellY, ic->reach);
                }
            }
        }
    }
    deleteHataIcon();
}
