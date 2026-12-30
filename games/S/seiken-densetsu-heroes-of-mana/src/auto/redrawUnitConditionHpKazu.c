/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void DeleteNoAnimeObjOnlyOne(int);
extern void SetUnitConditionHpKazu(int);
void redrawUnitConditionHpKazu(int a) {
    HpNumberSprite *p = gBattle->hpNumber;
    if (p != 0) {
        short x = p->x;
        short y = p->y;
        DeleteNoAnimeObjOnlyOne((int) p);
        SetUnitConditionHpKazu(a);
        p    = gBattle->hpNumber;
        p->y = y;
        p->x = x;
    }
}
